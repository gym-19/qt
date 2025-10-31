#include "widget.h"
#include "ui_widget.h"
#include <QHBoxLayout>
#include <QGridLayout>
#include <QVBoxLayout>
#include <QSizePolicy>
#include <QFormLayout>
#include <QLabel>
#include <QDebug>

using namespace std;

static int calcExpression(const QString &s);

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    this->setWindowTitle("计算器");

    //设置对象
    using namespace std;//打开std命名空间
    for (int i = 0; i < 10; ++i) {
        numbutton[i] = new QPushButton(QString::number(i), this);  // 指定父对象
    }

    //垂直布局，主布局
    QVBoxLayout *mainlayout = new QVBoxLayout;

    label = new QLabel(this);
    label = new QLabel(this);
    // 新增开始
    QFont ft = font();          // 拿走窗口当前字体做基准
    ft.setPointSize(20);        // 想再大就调 24/28...
    label->setFont(ft);         // 应用字体
    label->setAlignment(Qt::AlignRight | Qt::AlignVCenter); // 右对齐 + 垂直居中
    // 新增结束
    mainlayout->addWidget(label);




    //在加入一个部件，针对网络布局
    QWidget *bootmwidget = new QWidget(this);
    QGridLayout *btmlayout = new QGridLayout;


    buttonjia = new QPushButton(QString("+"));
    buttonjian = new QPushButton(QString("-"));
    buttoncheng = new QPushButton(QString("*"));
    buttonchu = new QPushButton(QString("/"));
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

    btmlayout->addWidget(numbutton[7], 2,0);//在第0行0列
    btmlayout->addWidget(numbutton[8], 2,1);//在第0行1列,占1行两列
    btmlayout->addWidget(numbutton[9], 2,2);
    btmlayout->addWidget(buttoncheng, 2,3);

    btmlayout->addWidget(numbutton[4], 3,0);//在第0行0列
    btmlayout->addWidget(numbutton[5], 3,1);//在第0行1列,占1行两列
    btmlayout->addWidget(numbutton[6], 3,2);
    btmlayout->addWidget(buttonjian, 3,3);

    btmlayout->addWidget(numbutton[1], 4,0);//在第0行0列
    btmlayout->addWidget(numbutton[2], 4,1);//在第0行1列,占1行两列
    btmlayout->addWidget(numbutton[3], 4,2);
    btmlayout->addWidget(buttonjia, 4,3);

    btmlayout->addWidget(buttonjiajian, 5,0);//在第0行0列
    btmlayout->addWidget(numbutton[0], 5,1);//在第0行1列,占1行两列
    btmlayout->addWidget(buttondian, 5,2);
    btmlayout->addWidget(buttondy, 5,3);


    bootmwidget->setLayout(btmlayout);//给bootmwidget对象设置为网格布局
    mainlayout->addWidget(bootmwidget);//在主布局加入bootmwidget
    this->setLayout(mainlayout);//当前窗口布局为主布局

    for (int i = 0;i < 10; i++)
    {
        connect(numbutton[i], &QPushButton::clicked, this, &Widget::numPushButton);
    }

    connect(buttonjia,   &QPushButton::clicked, this, &Widget::fuhaoPushButton);
    connect(buttonjian,  &QPushButton::clicked, this, &Widget::fuhaoPushButton);
    connect(buttoncheng, &QPushButton::clicked, this, &Widget::fuhaoPushButton);
    connect(buttonchu,   &QPushButton::clicked, this, &Widget::fuhaoPushButton);
    connect(buttondy,   &QPushButton::clicked, this, &Widget::dengyuPushButton);
    connect(buttonshanchu,   &QPushButton::clicked, this, &Widget::shanchuPushButton);
    connect(buttonc,   &QPushButton::clicked, this, &Widget::cPushButton);
}

Widget::~Widget()
{
    delete ui;
}

void Widget::numPushButton()
{
    if (QPushButton *btn = qobject_cast<QPushButton*>(sender()))
    {
        QString str = label->text();
        str += btn->text();   // 按钮 text 就是 "0"~"9"
        label->setText(str);
    }
}

void Widget::fuhaoPushButton()
{
    if (QPushButton *btn = qobject_cast<QPushButton*>(sender()))
    {
        QString str = label->text();
        str += btn->text();   // 按钮 text 就是 "+" "-" "*" "/"
        label->setText(str);
    }
}

void Widget::dengyuPushButton()
{
    QString expr = label->text();          // 当前 QLabel 里的表达式
    int result = calcExpression(expr);     // 计算
    label->setText(QString::number(result)); // 把结果重新显示
}

void Widget::shanchuPushButton()
{
    QString str = label->text();
    if (!str.isEmpty())          // 至少有一个字符
        str.chop(1);             // 去掉最后一个字符chop(n) 是 QString 的专属 API：
    //直接从尾部截掉 n 个字符，不重新分配内存（内部只把长度减 1，数据区不变）
    label->setText(str);
}

void Widget::cPushButton()
{

    label->clear();

}

static int calcExpression(const QString &s)
{
    QString txt = s;
    txt.remove(' ');                 // 去掉空格
    int len = txt.size();
    if (len == 0) return 0;

    QVector<int>   nums;             // 数字栈
    QVector<QChar> ops;              // 操作符栈

    auto priority = [](QChar op) -> int {
        if (op == '+' || op == '-') return 1;
        if (op == '*' || op == '/') return 2;
        return 0;
    };

    auto applyOp = [&](int b, int a, QChar op) -> int {
        switch (op.toLatin1()) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return b == 0 ? 0 : a / b; // 简单防除0
        }
        return 0;
    };

    for (int i = 0; i < len; ++i) {
        QChar c = txt.at(i);
        if (c.isDigit()) {
            int val = 0;
            while (i < len && txt.at(i).isDigit()) {
                val = val * 10 + txt.at(i).digitValue();
                ++i;
            }
            nums.push_back(val);
            --i;                         // for循环会自增
        } else if (c == '+' || c == '-' || c == '*' || c == '/') {
            while (!ops.isEmpty() && priority(ops.back()) >= priority(c)) {
                int b = nums.back(); nums.pop_back();
                int a = nums.back(); nums.pop_back();
                QChar op = ops.back(); ops.pop_back();
                nums.push_back(applyOp(b, a, op));
            }
            ops.push_back(c);
        }
    }

    while (!ops.isEmpty()) {
        int b = nums.back(); nums.pop_back();
        int a = nums.back(); nums.pop_back();
        QChar op = ops.back(); ops.pop_back();
        nums.push_back(applyOp(b, a, op));
    }

    return nums.isEmpty() ? 0 : nums.back();
}
