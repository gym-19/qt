#include "widget.h"
#include <QMetaObject>
#include <QDebug>
#include <QApplication>
#include <QMetaClassInfo>
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Widget w;
    w.show();
    //获取w的元对象指针
    const QMetaObject *obj1 = w.metaObject();
    qDebug() <<obj1->className();

    QPushButton btn;
    const QMetaObject *obj2 = btn.metaObject();
    qDebug() <<obj2->className();

    qDebug() << obj1->inherits(obj2);

    qDebug() << obj1->indexOfClassInfo("Author");
    qDebug() << obj1->indexOfClassInfo("vision");
    qDebug() << obj1->indexOfClassInfo("date");

    int index = obj1->indexOfClassInfo("Author");
    if(index != -1)
    {
         QMetaClassInfo myInfo = obj1->classInfo(index);
         qDebug()<<myInfo.name() << ":"<<myInfo.value();
    }
    return a.exec();
}
