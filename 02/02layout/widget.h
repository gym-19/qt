#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QLineEdit>
QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private:
    Ui::Widget *ui;
    QPushButton *loginPushButton;
    QPushButton *registerPushButton;
    QPushButton *button1;
    QPushButton *button2;
    QPushButton *button3;
    QPushButton *button4;
    QPushButton *button5;
    QPushButton *button6;
    QPushButton *button7;
    QPushButton *button8;
    QPushButton *button9;
    QPushButton *button0;
    QPushButton *buttondy;
    QPushButton *buttonjia;
    QPushButton *buttonjian;
    QPushButton *buttoncheng;
    QPushButton *buttonchu;
    QPushButton *buttondian;
    QPushButton *buttonshanchu;
    QPushButton *buttonc;
    QPushButton *buttonce;
    QPushButton *buttonquyu;
    QPushButton *buttonfenshu;
    QPushButton *buttonpingfang;
    QPushButton *buttonpingfanggen;
    QPushButton *buttonjiajian;
    QLineEdit *accountLineEdit;
    QLineEdit *passwdLineEdit;

};
#endif // WIDGET_H
