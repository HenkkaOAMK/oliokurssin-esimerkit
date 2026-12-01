#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnOpenForm2, &QPushButton::clicked, this, &MainWindow::btnOpenForm2Slot);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnOpenForm2Slot()
{
    Form2 *objForm2=new Form2(this);
    objForm2->exec(); //exec estää pääsyn aiempaan ikkunaan
    //objForm2->show(); //antaa pääsyn aiempaan ikkunaan
}
