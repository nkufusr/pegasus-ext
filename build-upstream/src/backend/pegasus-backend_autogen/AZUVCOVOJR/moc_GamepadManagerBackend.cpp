/****************************************************************************
** Meta object code from reading C++ file 'GamepadManagerBackend.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/model/internal/GamepadManagerBackend.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'GamepadManagerBackend.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_model__GamepadManagerBackend_t {
    QByteArrayData data[12];
    char stringdata0[171];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_model__GamepadManagerBackend_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_model__GamepadManagerBackend_t qt_meta_stringdata_model__GamepadManagerBackend = {
    {
QT_MOC_LITERAL(0, 0, 28), // "model::GamepadManagerBackend"
QT_MOC_LITERAL(1, 29, 9), // "connected"
QT_MOC_LITERAL(2, 39, 0), // ""
QT_MOC_LITERAL(3, 40, 12), // "disconnected"
QT_MOC_LITERAL(4, 53, 11), // "nameChanged"
QT_MOC_LITERAL(5, 65, 13), // "buttonChanged"
QT_MOC_LITERAL(6, 79, 13), // "GamepadButton"
QT_MOC_LITERAL(7, 93, 11), // "axisChanged"
QT_MOC_LITERAL(8, 105, 11), // "GamepadAxis"
QT_MOC_LITERAL(9, 117, 16), // "buttonConfigured"
QT_MOC_LITERAL(10, 134, 14), // "axisConfigured"
QT_MOC_LITERAL(11, 149, 21) // "configurationCanceled"

    },
    "model::GamepadManagerBackend\0connected\0"
    "\0disconnected\0nameChanged\0buttonChanged\0"
    "GamepadButton\0axisChanged\0GamepadAxis\0"
    "buttonConfigured\0axisConfigured\0"
    "configurationCanceled"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_model__GamepadManagerBackend[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       8,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   54,    2, 0x06 /* Public */,
       3,    1,   59,    2, 0x06 /* Public */,
       4,    2,   62,    2, 0x06 /* Public */,
       5,    3,   67,    2, 0x06 /* Public */,
       7,    3,   74,    2, 0x06 /* Public */,
       9,    2,   81,    2, 0x06 /* Public */,
      10,    2,   86,    2, 0x06 /* Public */,
      11,    1,   91,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 6, QMetaType::Bool,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 8, QMetaType::Double,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 6,    2,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 8,    2,    2,
    QMetaType::Void, QMetaType::Int,    2,

       0        // eod
};

void model::GamepadManagerBackend::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<GamepadManagerBackend *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->connected((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 1: _t->disconnected((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->nameChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 3: _t->buttonChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< GamepadButton(*)>(_a[2])),(*reinterpret_cast< bool(*)>(_a[3]))); break;
        case 4: _t->axisChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< GamepadAxis(*)>(_a[2])),(*reinterpret_cast< double(*)>(_a[3]))); break;
        case 5: _t->buttonConfigured((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< GamepadButton(*)>(_a[2]))); break;
        case 6: _t->axisConfigured((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< GamepadAxis(*)>(_a[2]))); break;
        case 7: _t->configurationCanceled((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (GamepadManagerBackend::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::connected)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (GamepadManagerBackend::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::disconnected)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (GamepadManagerBackend::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::nameChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (GamepadManagerBackend::*)(int , GamepadButton , bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::buttonChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (GamepadManagerBackend::*)(int , GamepadAxis , double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::axisChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (GamepadManagerBackend::*)(int , GamepadButton );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::buttonConfigured)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (GamepadManagerBackend::*)(int , GamepadAxis );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::axisConfigured)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (GamepadManagerBackend::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GamepadManagerBackend::configurationCanceled)) {
                *result = 7;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject model::GamepadManagerBackend::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_model__GamepadManagerBackend.data,
    qt_meta_data_model__GamepadManagerBackend,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *model::GamepadManagerBackend::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *model::GamepadManagerBackend::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_model__GamepadManagerBackend.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int model::GamepadManagerBackend::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void model::GamepadManagerBackend::connected(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void model::GamepadManagerBackend::disconnected(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void model::GamepadManagerBackend::nameChanged(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void model::GamepadManagerBackend::buttonChanged(int _t1, GamepadButton _t2, bool _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void model::GamepadManagerBackend::axisChanged(int _t1, GamepadAxis _t2, double _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t3))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void model::GamepadManagerBackend::buttonConfigured(int _t1, GamepadButton _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void model::GamepadManagerBackend::axisConfigured(int _t1, GamepadAxis _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void model::GamepadManagerBackend::configurationCanceled(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
