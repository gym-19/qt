#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QPushButton>
#include <QTextEdit>
#include "secondwight.h"
QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT
    Q_CLASSINFO("Author","sulide")
    Q_CLASSINFO("vision","1")
    Q_CLASSINFO("date","2853")

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();
public slots:
    void onOkPushButtonSlot(bool checked = false);
    void getSecondWidgetSlot(QString s);
    void getSecondWidgetSlot();
private:
    Ui::Widget *ui;
    QPushButton *okPushButton;
    QTextEdit *showTextEdit;
    SecondWight *second;

};
#endif // WIDGET_H
