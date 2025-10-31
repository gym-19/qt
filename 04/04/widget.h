#ifndef WIDGET_H
#define WIDGET_H


#include <QWidget>
#include <QRadioButton>
#include <QCheckBox>
#include <QTextEdit>
#include <QPushButton>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

public slots:
    //槽函数
    void clickedRedRutton(bool checked = false);
    void clickedGreenRutton(bool checked = false);
    void clickedBlueRutton(bool checked = false);
    //复选框
    void onCheckBocSlots(bool checked = false);
    void oncancelbuttonSlots(bool checked = false);
private:
    Ui::Widget *ui;
    QRadioButton rbts[3];
    QCheckBox cbs[3];
    QPushButton submitPushButton, cancelPushButton;
    QTextEdit te;
};
#endif // WIDGET_H
