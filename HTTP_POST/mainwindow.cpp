#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ul->btnCalculate, &QPushButton::clicked, this &MainWindow::btnCalculateClickedSlot);
    manager=new QNetworkAccessManager(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::btnCalculateClickedSlot(){
    QString a=ui->textNumber1->text();
    QString b=ui->textNumber1->text();
    qDebug()<<"a"<<a;
    qDebug()<<"b"<<b;
    QJsonObject jsonObj;
    jsonObj.insert("a", a);
    jsonObj.insert("b", b);
    QString url=Environment::getBaseUrl()+"sum";
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application/json");
    QJsonDocument jsonDoc(jsonObj);
    QNetworkReply *reply=manager->post(request, jsonDoc.toJson());
    connect(reply, &QNetworkReply::finished, this, [reply, this](){
        QByteArray response_data=reply->ReadAll();
        qDebug()<<response_data;
        reply->deleteLater();
    });
}
