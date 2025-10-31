#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QLabel>
QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

public :
    void  numPushButton();
    void  fuhaoPushButton();
    void  dengyuPushButton();
    void  shanchuPushButton();
    void  cPushButton();
private:
    Ui::Widget *ui;
    QPushButton *numbutton[10];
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
    QLabel *label;
};
#endif // WIDGET_H
