/****************************************************************************
** Meta object code from reading C++ file 'ProcessLauncher.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/ProcessLauncher.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ProcessLauncher.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ProcessLauncher_t {
    QByteArrayData data[14];
    char stringdata0[242];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ProcessLauncher_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ProcessLauncher_t qt_meta_stringdata_ProcessLauncher = {
    {
QT_MOC_LITERAL(0, 0, 15), // "ProcessLauncher"
QT_MOC_LITERAL(1, 16, 15), // "processLaunchOk"
QT_MOC_LITERAL(2, 32, 0), // ""
QT_MOC_LITERAL(3, 33, 18), // "processLaunchError"
QT_MOC_LITERAL(4, 52, 19), // "processRuntimeError"
QT_MOC_LITERAL(5, 72, 15), // "processFinished"
QT_MOC_LITERAL(6, 88, 17), // "onLaunchRequested"
QT_MOC_LITERAL(7, 106, 22), // "const model::GameFile*"
QT_MOC_LITERAL(8, 129, 18), // "onTeardownComplete"
QT_MOC_LITERAL(9, 148, 16), // "onProcessStarted"
QT_MOC_LITERAL(10, 165, 14), // "onProcessError"
QT_MOC_LITERAL(11, 180, 22), // "QProcess::ProcessError"
QT_MOC_LITERAL(12, 203, 17), // "onProcessFinished"
QT_MOC_LITERAL(13, 221, 20) // "QProcess::ExitStatus"

    },
    "ProcessLauncher\0processLaunchOk\0\0"
    "processLaunchError\0processRuntimeError\0"
    "processFinished\0onLaunchRequested\0"
    "const model::GameFile*\0onTeardownComplete\0"
    "onProcessStarted\0onProcessError\0"
    "QProcess::ProcessError\0onProcessFinished\0"
    "QProcess::ExitStatus"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ProcessLauncher[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   59,    2, 0x06 /* Public */,
       3,    1,   60,    2, 0x06 /* Public */,
       4,    1,   63,    2, 0x06 /* Public */,
       5,    0,   66,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    1,   67,    2, 0x0a /* Public */,
       8,    0,   70,    2, 0x0a /* Public */,
       9,    0,   71,    2, 0x08 /* Private */,
      10,    1,   72,    2, 0x08 /* Private */,
      12,    2,   75,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 11,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 13,    2,    2,

       0        // eod
};

void ProcessLauncher::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ProcessLauncher *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->processLaunchOk(); break;
        case 1: _t->processLaunchError((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 2: _t->processRuntimeError((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 3: _t->processFinished(); break;
        case 4: _t->onLaunchRequested((*reinterpret_cast< const model::GameFile*(*)>(_a[1]))); break;
        case 5: _t->onTeardownComplete(); break;
        case 6: _t->onProcessStarted(); break;
        case 7: _t->onProcessError((*reinterpret_cast< QProcess::ProcessError(*)>(_a[1]))); break;
        case 8: _t->onProcessFinished((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QProcess::ExitStatus(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ProcessLauncher::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ProcessLauncher::processLaunchOk)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ProcessLauncher::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ProcessLauncher::processLaunchError)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ProcessLauncher::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ProcessLauncher::processRuntimeError)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (ProcessLauncher::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ProcessLauncher::processFinished)) {
                *result = 3;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ProcessLauncher::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ProcessLauncher.data,
    qt_meta_data_ProcessLauncher,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ProcessLauncher::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ProcessLauncher::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ProcessLauncher.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ProcessLauncher::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void ProcessLauncher::processLaunchOk()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ProcessLauncher::processLaunchError(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void ProcessLauncher::processRuntimeError(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void ProcessLauncher::processFinished()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
