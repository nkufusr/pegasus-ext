/****************************************************************************
** Meta object code from reading C++ file 'PegasusProvider.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/providers/pegasus_metadata/PegasusProvider.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'PegasusProvider.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_providers__pegasus__PegasusProvider_t {
    QByteArrayData data[1];
    char stringdata0[36];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_providers__pegasus__PegasusProvider_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_providers__pegasus__PegasusProvider_t qt_meta_stringdata_providers__pegasus__PegasusProvider = {
    {
QT_MOC_LITERAL(0, 0, 35) // "providers::pegasus::PegasusPr..."

    },
    "providers::pegasus::PegasusProvider"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_providers__pegasus__PegasusProvider[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

       0        // eod
};

void providers::pegasus::PegasusProvider::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

QT_INIT_METAOBJECT const QMetaObject providers::pegasus::PegasusProvider::staticMetaObject = { {
    QMetaObject::SuperData::link<Provider::staticMetaObject>(),
    qt_meta_stringdata_providers__pegasus__PegasusProvider.data,
    qt_meta_data_providers__pegasus__PegasusProvider,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *providers::pegasus::PegasusProvider::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *providers::pegasus::PegasusProvider::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_providers__pegasus__PegasusProvider.stringdata0))
        return static_cast<void*>(this);
    return Provider::qt_metacast(_clname);
}

int providers::pegasus::PegasusProvider::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Provider::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
