/****************************************************************************
** Meta object code from reading C++ file 'ScannerState.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/model/internal/ScannerState.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ScannerState.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_model__ScannerState_t {
    QByteArrayData data[14];
    char stringdata0[170];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_model__ScannerState_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_model__ScannerState_t qt_meta_stringdata_model__ScannerState = {
    {
QT_MOC_LITERAL(0, 0, 19), // "model::ScannerState"
QT_MOC_LITERAL(1, 20, 14), // "runningChanged"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 12), // "stageChanged"
QT_MOC_LITERAL(4, 49, 15), // "progressChanged"
QT_MOC_LITERAL(5, 65, 13), // "onScanStarted"
QT_MOC_LITERAL(6, 79, 21), // "onScanProgressChanged"
QT_MOC_LITERAL(7, 101, 14), // "onScanFinished"
QT_MOC_LITERAL(8, 116, 14), // "onUiProcessing"
QT_MOC_LITERAL(9, 131, 9), // "onUiReady"
QT_MOC_LITERAL(10, 141, 5), // "reset"
QT_MOC_LITERAL(11, 147, 7), // "running"
QT_MOC_LITERAL(12, 155, 5), // "stage"
QT_MOC_LITERAL(13, 161, 8) // "progress"

    },
    "model::ScannerState\0runningChanged\0\0"
    "stageChanged\0progressChanged\0onScanStarted\0"
    "onScanProgressChanged\0onScanFinished\0"
    "onUiProcessing\0onUiReady\0reset\0running\0"
    "stage\0progress"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_model__ScannerState[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       3,   72, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   59,    2, 0x06 /* Public */,
       3,    0,   60,    2, 0x06 /* Public */,
       4,    0,   61,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    0,   62,    2, 0x0a /* Public */,
       6,    2,   63,    2, 0x0a /* Public */,
       7,    0,   68,    2, 0x0a /* Public */,
       8,    0,   69,    2, 0x0a /* Public */,
       9,    0,   70,    2, 0x0a /* Public */,

 // methods: name, argc, parameters, tag, flags
      10,    0,   71,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float, QMetaType::QString,    2,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // methods: parameters
    QMetaType::Void,

 // properties: name, type, flags
      11, QMetaType::Bool, 0x00495001,
      12, QMetaType::QString, 0x00495001,
      13, QMetaType::Float, 0x00495001,

 // properties: notify_signal_id
       0,
       1,
       2,

       0        // eod
};

void model::ScannerState::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ScannerState *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->runningChanged(); break;
        case 1: _t->stageChanged(); break;
        case 2: _t->progressChanged(); break;
        case 3: _t->onScanStarted(); break;
        case 4: _t->onScanProgressChanged((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 5: _t->onScanFinished(); break;
        case 6: _t->onUiProcessing(); break;
        case 7: _t->onUiReady(); break;
        case 8: _t->reset(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ScannerState::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ScannerState::runningChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ScannerState::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ScannerState::stageChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ScannerState::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ScannerState::progressChanged)) {
                *result = 2;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ScannerState *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< bool*>(_v) = _t->running(); break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->stage(); break;
        case 2: *reinterpret_cast< float*>(_v) = _t->progress(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject model::ScannerState::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_model__ScannerState.data,
    qt_meta_data_model__ScannerState,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *model::ScannerState::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *model::ScannerState::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_model__ScannerState.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int model::ScannerState::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 3;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void model::ScannerState::runningChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void model::ScannerState::stageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void model::ScannerState::progressChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
