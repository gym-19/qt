/********************************************************************************
** Form generated from reading UI file 'secondwight.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SECONDWIGHT_H
#define UI_SECONDWIGHT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SecondWight
{
public:

    void setupUi(QWidget *SecondWight)
    {
        if (SecondWight->objectName().isEmpty())
            SecondWight->setObjectName(QString::fromUtf8("SecondWight"));
        SecondWight->resize(400, 300);

        retranslateUi(SecondWight);

        QMetaObject::connectSlotsByName(SecondWight);
    } // setupUi

    void retranslateUi(QWidget *SecondWight)
    {
        SecondWight->setWindowTitle(QCoreApplication::translate("SecondWight", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SecondWight: public Ui_SecondWight {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SECONDWIGHT_H
