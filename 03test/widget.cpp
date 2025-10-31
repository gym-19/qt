#include "widget.h"
#include "ui_widget.h"
#include "widget.h"
#include "ui_widget.h"
#include <QHBoxLayout>
#include <QGridLayout>
#include <QVBoxLayout>
#include <QSizePolicy>
#include <QFormLayout>
#include <QPainter>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    //修改标题
    this->setWindowTitle("tangxin");
    //修改图标
    //QIcon windIcon(QString(":/new/prefix1/myimages/3.jpg"));
    //this->setWindowIcon(windIcon);
    QPixmap map(QString(":/new/prefix1/myimages/3.jpg"));//加载图片
    QIcon ic(map);//实例化对象,并且初始化
    this->setWindowIcon(ic);//调用方法
    //修改背景
    QPalette pal;
    pal.setBrush(QPalette::Background, QBrush(QPixmap(":/new/prefix1/myimages/4.jpg")) );
    this->setPalette(pal);


    //修改按钮的字体加粗和大小
    QFont font1;
    font1.setBold(true);//加粗
    font1.setPixelSize(24);//字号
    //font1.setItalic(true);//倾斜
    //font1.setUnderline(true);//下滑线
    //实例化对象
    red = new QRadioButton(QString("Red"));
    green = new QRadioButton(QString("Green"));
    blue = new QRadioButton(QString("Blue"));
    bold = new QCheckBox(QString("Bold"));
    italic = new QCheckBox(QString("Italic"));
    underline = new QCheckBox(QString("Underline"));
    bianji = new QTextEdit;
    su = new QPushButton(QString("提交"));
    con = new QPushButton(QString("取消"));

    QVBoxLayout *mainlayout = new QVBoxLayout;
    //在加入一个部件，针对网格布局
    QWidget *bootmwidget = new QWidget(this);//创建一个容器
    // 整个按钮区域封装在一个 QWidget 中，便于整体控制、移动、隐藏或样式设置。
    QGridLayout *btmlayout = new QGridLayout;//网格布局

    btmlayout->addWidget(red, 0,0);
    btmlayout->addWidget(green, 0,1);
    btmlayout->addWidget(blue, 0,2);
    btmlayout->addWidget(bold, 1,0);
    btmlayout->addWidget(italic, 1,1);
    btmlayout->addWidget(underline, 1,2);
    btmlayout->addWidget(bianji, 2,0,1,3);//在第二行，占一行三列
    btmlayout->addWidget(su, 3,0);
    btmlayout->addWidget(con, 3,2);
    //内外边距
    btmlayout->setSpacing(80);
    btmlayout->setContentsMargins(50,30,50,30);

    bootmwidget->setLayout(btmlayout);//给bootmwidget对象设置为网格布局
    bootmwidget->setFont(font1);//添加字体
    mainlayout->addWidget(bootmwidget);//在主布局加入bootmwidget
    this->setLayout(mainlayout);





}

Widget::~Widget()
{
    delete ui;
}

void Widget::paintEvent(QPaintEvent *)
{
    QPainter p(this);
    QPixmap bg(":/new/prefix1/myimages/4.jpg");
    if (!bg.isNull())
        p.drawPixmap(rect(), bg);          // rect() = 当前窗口客户区大小
}
