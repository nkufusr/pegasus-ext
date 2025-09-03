/****************************************************************************
** Meta object code from reading C++ file 'GamepadAxisNavigation.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/model/internal/GamepadAxisNavigation.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'GamepadAxisNavigation.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_GamepadAxisNavigation_t {
    QByteArrayData data[11];
    char stringdata0[114];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_GamepadAxisNavigation_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_GamepadAxisNavigation_t qt_meta_stringdata_GamepadAxisNavigation = {
    {
QT_MOC_LITERAL(0, 0, 21), // "GamepadAxisNavigation"
QT_MOC_LITERAL(1, 22, 13), // "buttonChanged"
QT_MOC_LITERAL(2, 36, 0), // ""
QT_MOC_LITERAL(3, 37, 8), // "deviceId"
QT_MOC_LITERAL(4, 46, 13), // "GamepadButton"
QT_MOC_LITERAL(5, 60, 6), // "button"
QT_MOC_LITERAL(6, 67, 7), // "pressed"
QT_MOC_LITERAL(7, 75, 11), // "onAxisEvent"
QT_MOC_LITERAL(8, 87, 11), // "GamepadAxis"
QT_MOC_LITERAL(9, 99, 4), // "axis"
QT_MOC_LITERAL(10, 104, 9) // "axisValue"

    },
    "GamepadAxisNavigation\0buttonChanged\0"
    "\0deviceId\0GamepadButton\0button\0pressed\0"
    "onAxisEvent\0GamepadAxis\0axis\0axisValue"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_GamepadAxisNavigation[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    3,   24,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    3,   31,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4, QMetaType::Bool,    3,    5,    6,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 8, QMetaType::Double,    3,    9,   10,

       0        // eod
};

void GamepadAxisNavigation::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<GamepadAxisNavigation *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->buttonChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< GamepadButton(*)>(_a[2])),(*reinterpret_cast< bool(*)>(_a[3]))); break;
        case 1: _t->onAxisEvent((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< GamepadAxis(*)>(_a[2])),(*reinterpret_cast< double(*)>(_a[3]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (GamepadAxisNavigation::*)(int , GamepadButton , bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadAxisNavigation::buttonChanged)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject GamepadAxisNavigation::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_GamepadAxisNavigation.data,
    qt_meta_data_GamepadAxisNavigation,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *GamepadAxisNavigation::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *GamepadAxisNavigation::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_GamepadAxisNavigation.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int GamepadAxisNavigation::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void GamepadAxisNavigation::buttonChanged(int _t1, GamepadButton _t2, bool _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
