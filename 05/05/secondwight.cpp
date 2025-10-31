#include "secondwight.h"
#include "ui_secondwight.h"
#include <QHBoxLayout>
SecondWight::SecondWight(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::SecondWight)
{
    ui->setupUi(this);

    submit = new QPushButton(QString("提交"),this);
    edit = new QLineEdit(this);

    QHBoxLayout *layout = new QHBoxLayout;
    layout->addWidget(submit);
    layout->addWidget(edit);
    this->setLayout(layout);

    submitNoArg = new QPushButton(QString("无参提交"), this);
    layout->addWidget(submitNoArg);

    connect(submit, SIGNAL(clicked(bool)), this, SLOT(onSubmitPushButtonSlot(bool)));
    connect(submitNoArg, SIGNAL(clicked(bool)), this, SLOT(onSubmitPushButtonNoArgSlot()));
}

SecondWight::~SecondWight()
{
    delete ui;
}

void SecondWight::onSubmitPushButtonSlot(bool checked)
{
    emit lineEditText(edit->text());
}

void SecondWight::onSubmitPushButtonNoArgSlot()
{
    emit lineEditTextArg();
}
