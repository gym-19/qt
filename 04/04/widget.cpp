#include "widget.h"
#include "ui_widget.h"
#include <vector>
#include <QVBoxLayout>
#include <QGridLayout>
#include <QHBoxLayout>
#include <QDebug>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);


    //设置对象
    using namespace std;//打开std命名空间
    //单选按钮
    vector<const char *> str = {"Red", "Green", "Blue"};//实例化vector类对象str,并且初始化
    int j = 0;//循环变量
    for(auto i = str.begin(); i != str.end(); i++, j++)
    {
        rbts[j].setText(QString(*i));//循环设置单选按钮的文本
        rbts[j].setParent(this);//把当前窗口设置为父组件(好处:当父组件销毁了,这个组件也会调用析构方法销毁)
    }
    //复选框
    str.clear();//清空容器
    str.push_back("Bold");
    str.push_back("Italic");
    str.push_back("Underline");
    j = 0;
    for (auto i = str.begin();i != str.end(); i++, j++) {
        cbs[j].setText(QString("*i"));
        cbs[j].setParent(this);
    }

    //多行编辑
    te.setPlaceholderText(QString("Say Something ..."));//给多行编辑设置预显示
    te.setParent(this);//把当前窗口设置为父组件(好处:当父组件销毁了,这个组件也会调用析构方法销毁)
    //提交按钮
    submitPushButton.setText(QString("提交"));
    submitPushButton.setParent(this);//把当前窗口设置为父组件(好处:当父组件销毁了,这个组件也会调用析构方法销毁)
    //取消按钮
    cancelPushButton.setText(QString("取消"));//给取消按钮设置文本
    cancelPushButton.setParent(this);//把当前窗口设置为父组件(好处:当父组件销毁了,这个组件也会调用析构方法销毁)

    //布局
    QVBoxLayout *mainLayout = new QVBoxLayout;//整体布局--->垂直布局
    QHBoxLayout *pushButtonLayout = new QHBoxLayout;//提交\取消按钮布局--->水平布局
    QGridLayout *radioCheckLayout = new QGridLayout;//单选按钮\复选框--->网格布局
    for (int i = 0;i < 2; i++) {
        for (int j = 0;j < 3; j++) {
            if(i == 0)
            {//单选按钮的一行
                radioCheckLayout->addWidget(&rbts[j], i, j);//往网格布局中添加单选按钮的部件

            }
            else//复选框的一行
            {

                radioCheckLayout->addWidget(&cbs[j], i, j);//往网格布局中添加复选框的部件
            }
        }
    }

    pushButtonLayout->addWidget(&submitPushButton);//往水平布局中添加提交按钮部件
    pushButtonLayout->addWidget(&cancelPushButton);//往水平布局中添加取消按钮部件
    mainLayout->addLayout(radioCheckLayout);//往整体布局中添加网格布局
    mainLayout->addWidget(&te);//往整体布局中添加多行编辑部件
    mainLayout->addLayout(pushButtonLayout);//往整体布局中添加水平布局


    //按钮布局的边距进行调整
    pushButtonLayout->setSpacing(50);//调整提交和取消按钮的内边距
    pushButtonLayout->setContentsMargins(40, 0, 40, 0);//调整提交和取消按钮的外边距(左 顶 右 底)


    //给当前窗口设置布局
    this->setLayout(mainLayout);

    connect(&rbts[0], SIGNAL(clicked(bool)),this, SLOT(clickedRedRutton(bool)));
    connect(&rbts[1], SIGNAL(clicked(bool)), this, SLOT(clickedGreenRutton(bool)));
    connect(&rbts[2], SIGNAL(clicked(bool)), this, SLOT(clickedBlueRutton(bool)));
    //可以让所有复选框连一个槽函数
    //我们可以用另外的一种连接方式，用函数地址表示，但这种方式不能表示函数重载
    for (int i = 0;i < 3; i++)
    {
        connect(&cbs[i], &QCheckBox::clicked, this, &Widget::onCheckBocSlots);
    }

    connect(&cancelPushButton, SIGNAL(clicked(bool)), this, SLOT(oncancelbuttonSlots(bool)));
}


Widget::~Widget()
{
    delete ui;
}

void Widget::clickedRedRutton(bool checked)
{
    qDebug() << "clickedRedButton() is called";//调试错误
    te.setTextColor(Qt::red);
    QString str = te.toPlainText();//获取多行编辑的文本信息
    te.clear();//清除信息
    te.setText(str);//重新设置
}
void Widget::clickedGreenRutton(bool)
{
    qDebug() << "clickedGreenButton() is called";
    te.setTextColor(Qt::green);
    QString str = te.toPlainText();
    te.clear();
    te.setText(str);
}

void Widget::clickedBlueRutton(bool)
{
    qDebug() << "clickedBlueButton() is called";
    te.setTextColor(Qt::blue);
    QString str = te.toPlainText();
    te.clear();
    te.setText(str);
}

void Widget::onCheckBocSlots(bool checked)
{
    QFont font;

    if(cbs[0].isChecked())
        font.setBold(true);
    if(cbs[1].isChecked())
        font.setItalic(true);
    if(cbs[2].isChecked())
        font.setUnderline(true);

    QString str = te.toPlainText();//获取文本
    te.clear();//清除文本
    te.setFont(font);//
    te.setText(str);//把获取到的chong'xin设置
}

void Widget::oncancelbuttonSlots(bool checked)
{
    close();
}
