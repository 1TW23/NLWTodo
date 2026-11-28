#include "MainWindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    假装添加了功能
    排序功能
    添加删除功能
    添加展示功能
    添加增加功能
    添加测试功能
    添加统计功能
    
   添加导出功能
   添加导出逻辑
   github上传功能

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
