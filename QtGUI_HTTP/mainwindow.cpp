#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnGetPersons, &QPushButton::clicked,this, &MainWindow::getPersonSlot);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::getPersonSlot()
{
    QString url="https://peatutor.com/api_example/get_test.php";
    QNetworkRequest request(url);
    request.setHeader(QNetworkRequest::ContentTypeHeader, "application(json");
    manager=new QNetworkAccessManager(this);
    QNetworkReply *reply=manager->get(request);

    connect(reply, &QNetworkReply::finished, this, [reply, this](){
        QByteArray response_data = reply->readAll();
        qDebug()<<response_data;
        QJsonDocument json_doc=QJsonDocument::fromJson(response_data);
        QJsonArray json_array=json_doc.array();
        for (const QJsonValue &v:json_array){
            if(v.isObject()){
                Person pe=Person::mapJson(v.toObject());
                personList.append(pe);
            }
        }

        reply->deleteLater();
    });

    QByteArray response_data= reply->readAll();

}
