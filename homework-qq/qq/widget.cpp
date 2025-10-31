#include "widget.h"
#include "ui_widget.h"
#include <QString>
#include <QIcon>
#include <QPalette>
#include "ui_widget.h"
#include <QPainter>   // 头文件
#include <QFont>
#include <QAction>
#include <QLabel>
#include <QHBoxLayout>
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);



    this->setGeometry(100, 100, 761,648);
    this->setWindowTitle("qq");

    QPixmap map(QString(":/new/prefix1/myimages/2.png"));//加载图片
    QIcon ic(map);//实例化对象,并且初始化
    this->setWindowIcon(ic);//调用方法
    //修改背景
    QPalette pal;
    pal.setBrush(QPalette::Background, QBrush(QPixmap(":/new/prefix1/myimages/1.jpg")) );
    this->setPalette(pal);

    //修改按钮的字体加粗和大小
    QFont font1;
    font1.setBold(true);//加粗
    font1.setPixelSize(24);//字号
    //font1.setItalic(true);//倾斜
    //font1.setUnderline(true);//下滑线

    QFont font2;
    //font2.setBold(true);//加粗
    font2.setPixelSize(16);//字号
    //font2.setItalic(true);//倾斜
    //font2.setUnderline(true);//下滑线

    QLabel *iconLabel = new QLabel(this);

    QPixmap pix0(":/new/prefix1/myimages/3.jpg");  // 你的图标路径
    if (!pix0.isNull()) {
        iconLabel->setPixmap(pix0);
        iconLabel->setFixedSize(100, 100);  // 控制显示大小
        iconLabel->setScaledContents(true);  // 自动缩放图标填满标签
        iconLabel->move(340,200);  // 放在你想要的位置
    }
    //账号输入
    zhanghao = new QLineEdit(this);
    zhanghao->setFont(font1);
    zhanghao->setAlignment(Qt::AlignCenter);
    zhanghao->move(264,328);
    zhanghao->setStyleSheet("border:none;border-bottom:2px solid gray;background:transparent;");

    QAction *accountIcon = new QAction(zhanghao);          // 以 QLineEdit 为父对象
    accountIcon->setIcon(QIcon(":/new/prefix1/myimages/5.png")); // 换成你的资源图标
    zhanghao->addAction(accountIcon, QLineEdit::LeadingPosition);
    //密码输入
    mima = new QLineEdit(this);
    mima->setFont(font1);
    mima->setAlignment(Qt::AlignCenter);
    mima->move(264,368);
    mima->setStyleSheet("border:none;border-bottom:2px solid gray;background:transparent;");
    mima->setEchoMode(QLineEdit::Password);//密码隐式显示（以*显示)
    QAction *mimaIcon = new QAction(mima);          // 以 QLineEdit 为父对象
    mimaIcon->setIcon(QIcon(":/new/prefix1/myimages/6.png")); // 换成你的资源图标
    mima->addAction( mimaIcon, QLineEdit::LeadingPosition);
    //自动登录
    zidongdl = new QCheckBox("自动登录", this);
    zidongdl->move(264,428);
    zidongdl->setFont(font2);

    // 记住密码复选框
    jizhumm = new QCheckBox("记住密码", this);
    jizhumm->move(354,428);
    jizhumm->setFont(font2);

    zhaohuimm = new QPushButton("找回密码", this);
    zhaohuimm->setFlat(true);//无边框
    zhaohuimm->setFont(font2);
    zhaohuimm->move(444,428);

    /*
    //实例化对象水平布局
    QHBoxLayout * layout1 = new QHBoxLayout;
    layout1->addWidget(zidongdl);
    layout1->addWidget(jizhumm);
    layout1->addWidget(zhaohuimm);
    this->setLayout(layout1);
    layout1->setSpacing(40);//修改内边距
    layout1->setContentsMargins(250,400,250,200);//修改外边距
    */
    zhuce = new QPushButton("注册账号", this);
    zhuce->setFlat(true);//无边框
    zhuce->setFont(font2);
    zhuce->move(10,620);

    denglu = new QPushButton("登录", this);
    denglu->setFont(font2);
    denglu->setStyleSheet("QPushButton{background:#1aa3ff;color:white;border:none;border-radius:4px;}QPushButton:hover{background:#4db8ff;}QPushButton:pressed{background:#0078d4;}");
    denglu->setFixedSize(261,40);
    denglu->move(264,468);

    zhuce = new QPushButton(this);          // 1. 构造时不再给文字
    zhuce->setFlat(true);                   // 2. 保持你原来的扁平样式
    zhuce->move(700, 600);                  // 3. 保持你原来的位置

    // 4. 装图标
    QPixmap pix(":/new/prefix1/myimages/4.png");         // 资源文件里的图
    QIcon   icon(pix);
    zhuce->setIcon(icon);

    // 5. 让图标自动撑满按钮
    int  side = qMin(pix.width(), pix.height());
    zhuce->setIconSize(QSize(side, side));  // 正方形区域
    // 如果想严格按原始尺寸，直接 setIconSize(pix.size());

    // 6. 把按钮大小设成图标大小（可选，但通常更直观）
    zhuce->setFixedSize(zhuce->iconSize());


}

Widget::~Widget()
{
    delete ui;
}

void Widget::paintEvent(QPaintEvent *)
{
    QPainter p(this);
    QPixmap bg(":/new/prefix1/myimages/1.jpg");
    if (!bg.isNull())
        p.drawPixmap(rect(), bg);          // rect() = 当前窗口客户区大小
}
