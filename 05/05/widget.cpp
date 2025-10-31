#include "widget.h"
#include "ui_widget.h"
#include <QVBoxLayout>
//#include "secondwight.h"
Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    okPushButton = new QPushButton(this);
    showTextEdit = new QTextEdit(this);
    QVBoxLayout *layout = new QVBoxLayout;
    layout->addWidget(okPushButton);
    layout->addWidget(showTextEdit);
    this->setLayout(layout);


    connect(okPushButton, SIGNAL(clicked(bool)), this, SLOT(onOkPushButtonSlot(bool)));
}

Widget::~Widget()
{
    delete ui;
}

void Widget::onOkPushButtonSlot(bool checked)
{
    //创建新的窗口
    SecondWight *second = new SecondWight;
    second->show();
    connect(second, SIGNAL(lineEditText(QString)), this, SLOT(getSecondWidgetSlot(QString)));
    connect(second, SIGNAL(lineEditTextArg()), this, SLOT(getSecondWidgetSlot()));
}

void Widget::getSecondWidgetSlot(QString s)
{
    showTextEdit->setText(s);
}

void Widget::getSecondWidgetSlot()
{
    showTextEdit->setText(QString("无参的信号"));
}

