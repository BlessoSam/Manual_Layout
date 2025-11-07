/****************************************************************************
** Meta object code from reading C++ file 'recieverclass.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../recieverclass.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'recieverclass.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_RecieverClass_t {
    QByteArrayData data[14];
    char stringdata0[135];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_RecieverClass_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_RecieverClass_t qt_meta_stringdata_RecieverClass = {
    {
QT_MOC_LITERAL(0, 0, 13), // "RecieverClass"
QT_MOC_LITERAL(1, 14, 14), // "slot_form_data"
QT_MOC_LITERAL(2, 29, 0), // ""
QT_MOC_LITERAL(3, 30, 3), // "str"
QT_MOC_LITERAL(4, 34, 17), // "range_from_gibmal"
QT_MOC_LITERAL(5, 52, 6), // "range1"
QT_MOC_LITERAL(6, 59, 6), // "range2"
QT_MOC_LITERAL(7, 66, 6), // "range3"
QT_MOC_LITERAL(8, 73, 6), // "range4"
QT_MOC_LITERAL(9, 80, 6), // "range5"
QT_MOC_LITERAL(10, 87, 6), // "range6"
QT_MOC_LITERAL(11, 94, 16), // "text_From_Gibmal"
QT_MOC_LITERAL(12, 111, 4), // "text"
QT_MOC_LITERAL(13, 116, 18) // "text_from_transmit"

    },
    "RecieverClass\0slot_form_data\0\0str\0"
    "range_from_gibmal\0range1\0range2\0range3\0"
    "range4\0range5\0range6\0text_From_Gibmal\0"
    "text\0text_from_transmit"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_RecieverClass[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   34,    2, 0x0a /* Public */,
       4,    6,   37,    2, 0x0a /* Public */,
      11,    1,   50,    2, 0x0a /* Public */,
      13,    1,   53,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Int, QMetaType::Int,    5,    6,    7,    8,    9,   10,
    QMetaType::Void, QMetaType::QString,   12,
    QMetaType::Void, QMetaType::QString,   12,

       0        // eod
};

void RecieverClass::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<RecieverClass *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->slot_form_data((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->range_from_gibmal((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< int(*)>(_a[3])),(*reinterpret_cast< int(*)>(_a[4])),(*reinterpret_cast< int(*)>(_a[5])),(*reinterpret_cast< int(*)>(_a[6]))); break;
        case 2: _t->text_From_Gibmal((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 3: _t->text_from_transmit((*reinterpret_cast< QString(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject RecieverClass::staticMetaObject = { {
    &QObject::staticMetaObject,
    qt_meta_stringdata_RecieverClass.data,
    qt_meta_data_RecieverClass,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *RecieverClass::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RecieverClass::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_RecieverClass.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int RecieverClass::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
