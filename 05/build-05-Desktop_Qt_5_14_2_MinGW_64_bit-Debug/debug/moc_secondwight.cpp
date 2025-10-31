/****************************************************************************
** Meta object code from reading C++ file 'secondwight.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../05/secondwight.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'secondwight.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SecondWight_t {
    QByteArrayData data[8];
    char stringdata0[103];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SecondWight_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SecondWight_t qt_meta_stringdata_SecondWight = {
    {
QT_MOC_LITERAL(0, 0, 11), // "SecondWight"
QT_MOC_LITERAL(1, 12, 12), // "lineEditText"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 1), // "s"
QT_MOC_LITERAL(4, 28, 15), // "lineEditTextArg"
QT_MOC_LITERAL(5, 44, 22), // "onSubmitPushButtonSlot"
QT_MOC_LITERAL(6, 67, 7), // "checked"
QT_MOC_LITERAL(7, 75, 27) // "onSubmitPushButtonNoArgSlot"

    },
    "SecondWight\0lineEditText\0\0s\0lineEditTextArg\0"
    "onSubmitPushButtonSlot\0checked\0"
    "onSubmitPushButtonNoArgSlot"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SecondWight[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x06 /* Public */,
       4,    0,   42,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    1,   43,    2, 0x0a /* Public */,
       5,    0,   46,    2, 0x2a /* Public | MethodCloned */,
       7,    0,   47,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    6,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void SecondWight::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SecondWight *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->lineEditText((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->lineEditTextArg(); break;
        case 2: _t->onSubmitPushButtonSlot((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 3: _t->onSubmitPushButtonSlot(); break;
        case 4: _t->onSubmitPushButtonNoArgSlot(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (SecondWight::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SecondWight::lineEditText)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (SecondWight::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SecondWight::lineEditTextArg)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SecondWight::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_SecondWight.data,
    qt_meta_data_SecondWight,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SecondWight::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SecondWight::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SecondWight.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int SecondWight::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void SecondWight::lineEditText(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void SecondWight::lineEditTextArg()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
