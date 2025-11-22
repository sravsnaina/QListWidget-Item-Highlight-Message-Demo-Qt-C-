#include "mainwindow.h"
#include "ui_mainwindow.h"
#include"QMessageBox"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QListWidgetItem *item=new QListWidgetItem(QIcon(":/img/img/apple.jpeg"),"Apple");
    ui->listWidget->addItem(item);

    QListWidgetItem *item2=new QListWidgetItem(QIcon(":/img/img/orange.jpeg"),"Orange");
    ui->listWidget->addItem(item2);

    QListWidgetItem *item3=new QListWidgetItem(QIcon(":/img/img/pineapple.jpeg"),"Pineapple");
    ui->listWidget->addItem(item3);

}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButton_clicked()
{

       for (int i = 0; i < ui->listWidget->count(); i++) {
            ui->listWidget->item(i)->setBackground(Qt::white);
            ui->listWidget->item(i)->setForeground(Qt::black);
        }
    QMessageBox::information(this,"title",ui->listWidget->currentItem()->text());

    ui->listWidget->currentItem()->setBackgroundColor(Qt::red);
    ui->listWidget->currentItem()->setForeground(Qt::white);



}

