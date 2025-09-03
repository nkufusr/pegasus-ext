/****************************************************************************
** Meta object code from reading C++ file 'Meta.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/model/internal/Meta.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Meta.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_model__Meta_t {
    QByteArrayData data[12];
    char stringdata0[149];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_model__Meta_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_model__Meta_t qt_meta_stringdata_model__Meta = {
    {
QT_MOC_LITERAL(0, 0, 11), // "model::Meta"
QT_MOC_LITERAL(1, 12, 22), // "qmlClearCacheRequested"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 13), // "clearQMLCache"
QT_MOC_LITERAL(4, 50, 11), // "gitRevision"
QT_MOC_LITERAL(5, 62, 7), // "gitDate"
QT_MOC_LITERAL(6, 70, 11), // "logFilePath"
QT_MOC_LITERAL(7, 82, 11), // "allowReboot"
QT_MOC_LITERAL(8, 94, 13), // "allowShutdown"
QT_MOC_LITERAL(9, 108, 12), // "allowSuspend"
QT_MOC_LITERAL(10, 121, 13), // "allowAppClose"
QT_MOC_LITERAL(11, 135, 13) // "allowSettings"

    },
    "model::Meta\0qmlClearCacheRequested\0\0"
    "clearQMLCache\0gitRevision\0gitDate\0"
    "logFilePath\0allowReboot\0allowShutdown\0"
    "allowSuspend\0allowAppClose\0allowSettings"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_model__Meta[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       8,   26, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   24,    2, 0x06 /* Public */,

 // methods: name, argc, parameters, tag, flags
       3,    0,   25,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void,

 // methods: parameters
    QMetaType::Void,

 // properties: name, type, flags
       4, QMetaType::QString, 0x00095401,
       5, QMetaType::QString, 0x00095401,
       6, QMetaType::QString, 0x00095401,
       7, QMetaType::Bool, 0x00095401,
       8, QMetaType::Bool, 0x00095401,
       9, QMetaType::Bool, 0x00095401,
      10, QMetaType::Bool, 0x00095401,
      11, QMetaType::Bool, 0x00095401,

       0        // eod
};

void model::Meta::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Meta *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->qmlClearCacheRequested(); break;
        case 1: _t->clearQMLCache(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Meta::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Meta::qmlClearCacheRequested)) {
                *result = 0;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Meta *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->m_git_revision; break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->m_git_date; break;
        case 2: *reinterpret_cast< QString*>(_v) = _t->m_log_path; break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->m_enable_menu_reboot; break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->m_enable_menu_shutdown; break;
        case 5: *reinterpret_cast< bool*>(_v) = _t->m_enable_menu_suspend; break;
        case 6: *reinterpret_cast< bool*>(_v) = _t->m_enable_menu_appclose; break;
        case 7: *reinterpret_cast< bool*>(_v) = _t->m_enable_menu_settings; break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
    (void)_a;
}

QT_INIT_METAOBJECT const QMetaObject model::Meta::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_model__Meta.data,
    qt_meta_data_model__Meta,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *model::Meta::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *model::Meta::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_model__Meta.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int model::Meta::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 8;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void model::Meta::qmlClearCacheRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
