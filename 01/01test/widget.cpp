#include "widget.h"
#include <QString>
#include <QIcon>
#include <QPalette>
#include "ui_widget.h"
#include <QPainter>   // 头文件
#include <QFont>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    //设置窗口的大小
    this->resize(1024, 768);
    //设置窗口的位置
    this->move(0, 0);
    this->setGeometry(100, 100, 1024, 768);
    //设置窗口的最大值
    this->setMaximumSize(1920, 1080);
    //设置窗口的最小值
    this->setMinimumSize(80, 60);
    //修改标题
    this->setWindowTitle("黑子.jb与王浩的***");
    //修改图标
    //QIcon windIcon(QString(":/new/prefix1/Myimages/2.jpg"));
    //this->setWindowIcon(windIcon);
    QPixmap map(QString(":/new/prefix1/Myimages/2.jpg"));//加载图片
    QIcon ic(map);//实例化对象,并且初始化
    this->setWindowIcon(ic);//调用方法

    //修改背景
    QPalette pal;
    pal.setBrush(QPalette::Background, QBrush(QPixmap(":/new/prefix1/Myimages/5.jpg")) );
    this->setPalette(pal);

    okBtn = new QPushButton(this);//构建一个this为父级没有文本的按钮
    okBtn->setText(QString("[jb出击]"));
    okBtn->setFlat(true);//无边框

    //修改按钮的字体加粗和大小
    QFont font;
    font.setBold(true);//加粗
    font.setPixelSize(32);//字号
    //font.setItalic(true);//倾斜
    //font.setUnderline(true);//下滑线
    okBtn->setFont(font);

    //修改颜色
    QPalette palButton = okBtn->palette();//实例化对象
    palButton.setColor(QPalette::ButtonText, QColor(250,250,250));//设置颜色
    okBtn->setPalette(palButton);//应用到按钮

    okBtn->move(525, 500);//移动位置
    //设置按键图标
    QPixmap mapButton(QString(":/new/prefix1/Myimages/1.jpg"));
    QIcon icButton(mapButton);
    okBtn->setIcon(icButton);

    //在窗口添加两个按钮：【登录】【取消】以及【复选框】
    cancelBth = new QPushButton("[yw玩不了走人]", this);
    cancelBth->setFlat(true);//取消边框
    cancelBth->move(525,550);//移动按键位置
    cancelBth->setFont(font);
    QPalette cancelpal = okBtn->palette();//实例化对象
   cancelpal.setColor(QPalette::ButtonText, QColor(250,250,250));//设置颜色
   cancelBth->setPalette(cancelpal);//应用到按钮

    logcheckBox.setText(QString("带tao/不带"));
    logcheckBox.setParent(this);
    logcheckBox.move(525,600);
    logcheckBox.setFont(font);
    QPalette checkPal = logcheckBox.palette();
    checkPal.setColor(QPalette::WindowText, QColor(255, 255, 255)); // 白色
    logcheckBox.setPalette(checkPal);
    myradioBtn.setText(QString("选择"));
    myradioBtn.setParent(this);
    myradioBtn.move(525,650);
    myradioBtn.setFont(font);
    myradioBtn.setPalette(checkPal);

    le = new QLineEdit(this);//实例化对象，指定父级为this
    le->setFont(font);//设置字体
    le->setAlignment(Qt::AlignCenter);//居中
    le->setEchoMode(QLineEdit::Password);//密码隐式显示（以*显示）
    le->setMaxLength(6);
    le->move(500,700);
    le->setMaxLength(6);

}


Widget::~Widget()
{
    delete ui;
}


void Widget::paintEvent(QPaintEvent *)
{
    QPainter p(this);
    QPixmap bg(":/new/prefix1/Myimages/5.jpg");
    if (!bg.isNull())
        p.drawPixmap(rect(), bg);          // rect() = 当前窗口客户区大小
}
