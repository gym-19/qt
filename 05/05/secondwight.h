#ifndef SECONDWIGHT_H
#define SECONDWIGHT_H

#include <QWidget>
#include <QPushButton>
#include <QLineEdit>

namespace Ui {
class SecondWight;
}

class SecondWight : public QWidget
{
    Q_OBJECT

public:
    explicit SecondWight(QWidget *parent = nullptr);
    ~SecondWight();
signals:
    void lineEditText(QString s);//我们约定这个信号会有一个qstring类的数据进行传递
    void lineEditTextArg();//约定这个信号不带参数
public slots:
    void onSubmitPushButtonSlot(bool checked = false);
    void onSubmitPushButtonNoArgSlot();
private:
    Ui::SecondWight *ui;
    QPushButton *submit;
    QPushButton * submitNoArg;//不带参数的按钮

    QLineEdit *edit;

};

#endif // SECONDWIGHT_H
