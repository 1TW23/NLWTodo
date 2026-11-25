#include "MainWindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QFileSystemModel model;
    QTreeView tree;
    QListView list;
    QTableView table;

    model.setRootPath("c:/");

    tree.setModel(&model);
    list.setModel(&model);
    table.setModel(&model);

    tree.setSelectionMode(QAbstractItemView::MultiSelection);
    list.setSelectionModel(tree.selectionModel());
    table.setSelectionModel(tree.selectionModel());

    QObject::connect(&tree, &QTreeView::doubleClicked, &list, &QListView::setRootIndex);
    QObject::connect(&tree, &QTreeView::doubleClicked, &table, &QTableView::setRootIndex);

    QSplitter *qsp = new QSplitter;
    qsp->addWidget(&tree);
    qsp->addWidget(&list);
    qsp->addWidget(&table);

    qsp->setWindowTitle("模型--视图");
    qsp->show();

    return a.exec();
}
