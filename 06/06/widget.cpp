#include "widget.h"
#include "ui_widget.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    cntLineEdit.setPlaceholderText(QString("pp密码/手机/邮箱"));
    pwdLineedit.setPlaceholderText(QString("密码"));
    pwdLineedit.setEchoMode(QLineEdit::Password);
    loginPushButton.setText(QString("登录"));
    registerPushButton.setText(QString("注册"));

    QVBoxLayout *mainLayout = new QVBoxLayout;
    QHBoxLayout *btnLayout = new QHBoxLayout;

    btnLayout->addWidget(&loginPushButton);
    btnLayout->addWidget(&registerPushButton);
    mainLayout->addWidget(&cntLineEdit);
    mainLayout->addWidget(&pwdLineedit);
    mainLayout->addLayout(btnLayout);
    this->setLayout(mainLayout);

}

Widget::~Widget()
{
    delete ui;
}

