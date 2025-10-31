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

private:
    Ui::Widget *ui;
    QRadioButton *red;
    QRadioButton *green;
    QRadioButton *blue;
    QCheckBox *bold;
    QCheckBox *italic;
    QCheckBox *underline;
    QTextEdit *bianji;
    QPushButton *su;
    QPushButton *con;
protected:
    void paintEvent(QPaintEvent *) override;
};
#endif // WIDGET_H
