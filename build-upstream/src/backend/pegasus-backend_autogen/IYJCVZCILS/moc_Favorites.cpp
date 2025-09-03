/****************************************************************************
** Meta object code from reading C++ file 'Favorites.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/providers/pegasus_favorites/Favorites.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Favorites.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_providers__favorites__Favorites_t {
    QByteArrayData data[4];
    char stringdata0[64];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_providers__favorites__Favorites_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_providers__favorites__Favorites_t qt_meta_stringdata_providers__favorites__Favorites = {
    {
QT_MOC_LITERAL(0, 0, 31), // "providers::favorites::Favorites"
QT_MOC_LITERAL(1, 32, 14), // "startedWriting"
QT_MOC_LITERAL(2, 47, 0), // ""
QT_MOC_LITERAL(3, 48, 15) // "finishedWriting"

    },
    "providers::favorites::Favorites\0"
    "startedWriting\0\0finishedWriting"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_providers__favorites__Favorites[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   24,    2, 0x06 /* Public */,
       3,    0,   25,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void providers::favorites::Favorites::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Favorites *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->startedWriting(); break;
        case 1: _t->finishedWriting(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Favorites::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Favorites::startedWriting)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Favorites::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Favorites::finishedWriting)) {
                *result = 1;
                return;
            }
        }
    }
    (void)_a;
}

QT_INIT_METAOBJECT const QMetaObject providers::favorites::Favorites::staticMetaObject = { {
    QMetaObject::SuperData::link<Provider::staticMetaObject>(),
    qt_meta_stringdata_providers__favorites__Favorites.data,
    qt_meta_data_providers__favorites__Favorites,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *providers::favorites::Favorites::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *providers::favorites::Favorites::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_providers__favorites__Favorites.stringdata0))
        return static_cast<void*>(this);
    return Provider::qt_metacast(_clname);
}

int providers::favorites::Favorites::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Provider::qt_metacall(_c, _id, _a);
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
void providers::favorites::Favorites::startedWriting()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void providers::favorites::Favorites::finishedWriting()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
