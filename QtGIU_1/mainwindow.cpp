#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    //koodit alkaa tästä
    connect(ui->btnSave, &QPushButton::clicked, this, &MainWindow::btnSaveSlot);
    connect(ui->btnClear, &QPushButton::clicked, this, &MainWindow::btnClearSlot);
    ui->btnClear->setDisabled(true);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnSaveSlot()
{
    name=ui->textName->text();
    ui->labelResult->setText("Terve "+name);
    ui->textName->clear();
    ui->btnClear->setEnabled(true);
}

void MainWindow::btnClearSlot()
{
    qDebug()<<"Clear buttonia klikattu";
    ui->labelResult->clear();
    ui->btnClear->setDisabled(true);

}
