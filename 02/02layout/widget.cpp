#include "widget.h"
#include "ui_widget.h"
#include <QHBoxLayout>
#include <QGridLayout>
#include <QVBoxLayout>
#include <QSizePolicy>
#include <QFormLayout>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    //实例化对象
    loginPushButton = new QPushButton(QString("[登录]"));
    registerPushButton = new QPushButton(QString("[注册]"));

    //实例化对象水平布局->登录注册
    QHBoxLayout * btnLayout = new QHBoxLayout;


    //把按钮对象添加到布局
    btnLayout->addWidget(loginPushButton);
    btnLayout->addWidget(registerPushButton);

    //实例化Qwidget对象
    QWidget *btnwidget = new QWidget(this);
    btnwidget->setLayout(btnLayout);
    //给当前窗口设置水平布局
    //this->setLayout(btnLayout);
    btnLayout->setSpacing(80);//修改内边距
    btnLayout->setContentsMargins(50,30,50,30);//修改外边距

    //垂直布局，主布局
    QVBoxLayout *mainlayout = new QVBoxLayout;
    mainlayout->addWidget(btnwidget);//在主布局中加入水平布局

    //在加入一个部件，针对网络布局
    QWidget *bootmwidget = new QWidget(this);
    QGridLayout *btmlayout = new QGridLayout;

    button0 = new QPushButton(QString("[0]"));
    button1 = new QPushButton(QString("[1]"));
    button2 = new QPushButton(QString("[2]"));
    button3 = new QPushButton(QString("[3]"));
    button4 = new QPushButton(QString("[4]"));
    button5 = new QPushButton(QString("[5]"));
    button6 = new QPushButton(QString("[6]"));
    button7 = new QPushButton(QString("[7]"));
    button8 = new QPushButton(QString("[8]"));
    button9 = new QPushButton(QString("[9]"));
    buttonjia = new QPushButton(QString("[+]"));
    buttonjian = new QPushButton(QString("[-]"));
    buttoncheng = new QPushButton(QString("[*]"));
    buttonchu = new QPushButton(QString("[/]"));
    buttondy = new QPushButton(QString("[=]"));
    buttondian = new QPushButton(QString("[.]"));
    buttonc = new QPushButton(QString("[C]"));
    buttonce = new QPushButton(QString("[CE]"));
    buttonshanchu = new QPushButton(QString("[删除]"));
    buttonquyu = new QPushButton(QString("[%]"));
    buttonpingfang = new QPushButton(QString("[平方]"));
    buttonpingfanggen = new QPushButton(QString("[平方根]"));
    buttonfenshu = new QPushButton(QString("[1/x]"));
    buttonjiajian = new QPushButton(QString("[+/-]"));

    //把2号按钮横向纵向延申打开
    //button1->setSizePolicy(QSizePolicy:: Expanding, QSizePolicy::Expanding);

    btmlayout->addWidget(buttonquyu, 0,0);//在第0行0列
    btmlayout->addWidget(buttonce, 0,1);//在第0行1列,占1行两列
    btmlayout->addWidget(buttonc, 0,2);
    btmlayout->addWidget(buttonshanchu, 0,3);

    btmlayout->addWidget(buttonfenshu, 1,0);//在第0行0列
    btmlayout->addWidget(buttonpingfang, 1,1);//在第0行1列,占1行两列
    btmlayout->addWidget(buttonpingfanggen, 1,2);
    btmlayout->addWidget(buttonchu, 1,3);

    btmlayout->addWidget(button7, 2,0);//在第0行0列
    btmlayout->addWidget(button8, 2,1);//在第0行1列,占1行两列
    btmlayout->addWidget(button9, 2,2);
    btmlayout->addWidget(buttoncheng, 2,3);

    btmlayout->addWidget(button4, 3,0);//在第0行0列
    btmlayout->addWidget(button5, 3,1);//在第0行1列,占1行两列
    btmlayout->addWidget(button6, 3,2);
    btmlayout->addWidget(buttonjian, 3,3);

    btmlayout->addWidget(button1, 4,0);//在第0行0列
    btmlayout->addWidget(button2, 4,1);//在第0行1列,占1行两列
    btmlayout->addWidget(button3, 4,2);
    btmlayout->addWidget(buttonjia, 4,3);

    btmlayout->addWidget(buttonjiajian, 5,0);//在第0行0列
    btmlayout->addWidget(button0, 5,1);//在第0行1列,占1行两列
    btmlayout->addWidget(buttondian, 5,2);
    btmlayout->addWidget(buttondy, 5,3);


    bootmwidget->setLayout(btmlayout);//给bootmwidget对象设置为网格布局
    mainlayout->addWidget(bootmwidget);//在主布局加入bootmwidget
    this->setLayout(mainlayout);//当前窗口布局为主布局


    //表单布局
    QFormLayout *fLayout = new QFormLayout;
    accountLineEdit = new QLineEdit(this);
    passwdLineEdit = new QLineEdit(this);
    fLayout->addRow(QString("账号："), accountLineEdit);
    fLayout->addRow(QString("账号："), passwdLineEdit);
    mainlayout->addLayout(fLayout);//在主布局中添加表单布局

}

Widget::~Widget()
{
    delete ui;
}

