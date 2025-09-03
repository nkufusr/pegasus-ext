/****************************************************************************
** Meta object code from reading C++ file 'Api.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/model/Api.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Api.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_model__ApiObject_t {
    QByteArrayData data[35];
    char stringdata0[521];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_model__ApiObject_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_model__ApiObject_t qt_meta_stringdata_model__ApiObject = {
    {
QT_MOC_LITERAL(0, 0, 16), // "model::ApiObject"
QT_MOC_LITERAL(1, 17, 13), // "gamedataReady"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 14), // "launchGameFile"
QT_MOC_LITERAL(4, 47, 22), // "const model::GameFile*"
QT_MOC_LITERAL(5, 70, 12), // "launchFailed"
QT_MOC_LITERAL(6, 83, 16), // "gameFileFinished"
QT_MOC_LITERAL(7, 100, 21), // "model::GameFile*const"
QT_MOC_LITERAL(8, 122, 16), // "gameFileLaunched"
QT_MOC_LITERAL(9, 139, 16), // "favoritesChanged"
QT_MOC_LITERAL(10, 156, 13), // "memoryChanged"
QT_MOC_LITERAL(11, 170, 22), // "retranslationRequested"
QT_MOC_LITERAL(12, 193, 19), // "eventSelectGameFile"
QT_MOC_LITERAL(13, 213, 12), // "model::Game*"
QT_MOC_LITERAL(14, 226, 4), // "game"
QT_MOC_LITERAL(15, 231, 16), // "eventLaunchError"
QT_MOC_LITERAL(16, 248, 3), // "msg"
QT_MOC_LITERAL(17, 252, 14), // "onGameLaunchOk"
QT_MOC_LITERAL(18, 267, 17), // "onGameLaunchError"
QT_MOC_LITERAL(19, 285, 21), // "onGameProcessFinished"
QT_MOC_LITERAL(20, 307, 15), // "onLocaleChanged"
QT_MOC_LITERAL(21, 323, 14), // "onThemeChanged"
QT_MOC_LITERAL(22, 338, 21), // "onGameFavoriteChanged"
QT_MOC_LITERAL(23, 360, 27), // "onGameFileSelectorRequested"
QT_MOC_LITERAL(24, 388, 25), // "onGameFileLaunchRequested"
QT_MOC_LITERAL(25, 414, 6), // "device"
QT_MOC_LITERAL(26, 421, 18), // "model::DeviceInfo*"
QT_MOC_LITERAL(27, 440, 4), // "keys"
QT_MOC_LITERAL(28, 445, 12), // "model::Keys*"
QT_MOC_LITERAL(29, 458, 6), // "memory"
QT_MOC_LITERAL(30, 465, 14), // "model::Memory*"
QT_MOC_LITERAL(31, 480, 11), // "collections"
QT_MOC_LITERAL(32, 492, 16), // "ObjectListModel*"
QT_MOC_LITERAL(33, 509, 8), // "allGames"
QT_MOC_LITERAL(34, 518, 2) // "tr"

    },
    "model::ApiObject\0gamedataReady\0\0"
    "launchGameFile\0const model::GameFile*\0"
    "launchFailed\0gameFileFinished\0"
    "model::GameFile*const\0gameFileLaunched\0"
    "favoritesChanged\0memoryChanged\0"
    "retranslationRequested\0eventSelectGameFile\0"
    "model::Game*\0game\0eventLaunchError\0"
    "msg\0onGameLaunchOk\0onGameLaunchError\0"
    "onGameProcessFinished\0onLocaleChanged\0"
    "onThemeChanged\0onGameFavoriteChanged\0"
    "onGameFileSelectorRequested\0"
    "onGameFileLaunchRequested\0device\0"
    "model::DeviceInfo*\0keys\0model::Keys*\0"
    "memory\0model::Memory*\0collections\0"
    "ObjectListModel*\0allGames\0tr"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_model__ApiObject[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      18,   14, // methods
       6,  138, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      10,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  104,    2, 0x06 /* Public */,
       3,    1,  105,    2, 0x06 /* Public */,
       5,    1,  108,    2, 0x06 /* Public */,
       6,    1,  111,    2, 0x06 /* Public */,
       8,    1,  114,    2, 0x06 /* Public */,
       9,    0,  117,    2, 0x06 /* Public */,
      10,    0,  118,    2, 0x06 /* Public */,
      11,    0,  119,    2, 0x06 /* Public */,
      12,    1,  120,    2, 0x06 /* Public */,
      15,    1,  123,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      17,    0,  126,    2, 0x0a /* Public */,
      18,    1,  127,    2, 0x0a /* Public */,
      19,    0,  130,    2, 0x0a /* Public */,
      20,    0,  131,    2, 0x0a /* Public */,
      21,    1,  132,    2, 0x0a /* Public */,
      22,    0,  135,    2, 0x08 /* Private */,
      23,    0,  136,    2, 0x08 /* Private */,
      24,    0,  137,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 13,   14,
    QMetaType::Void, QMetaType::QString,   16,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      25, 0x80000000 | 26, 0x00095409,
      27, 0x80000000 | 28, 0x00095409,
      29, 0x80000000 | 30, 0x00495009,
      31, 0x80000000 | 32, 0x00095409,
      33, 0x80000000 | 32, 0x00095409,
      34, QMetaType::QString, 0x00495001,

 // properties: notify_signal_id
       0,
       0,
       6,
       0,
       0,
       7,

       0        // eod
};

void model::ApiObject::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ApiObject *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->gamedataReady(); break;
        case 1: _t->launchGameFile((*reinterpret_cast< const model::GameFile*(*)>(_a[1]))); break;
        case 2: _t->launchFailed((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 3: _t->gameFileFinished((*reinterpret_cast< model::GameFile*const(*)>(_a[1]))); break;
        case 4: _t->gameFileLaunched((*reinterpret_cast< model::GameFile*const(*)>(_a[1]))); break;
        case 5: _t->favoritesChanged(); break;
        case 6: _t->memoryChanged(); break;
        case 7: _t->retranslationRequested(); break;
        case 8: _t->eventSelectGameFile((*reinterpret_cast< model::Game*(*)>(_a[1]))); break;
        case 9: _t->eventLaunchError((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 10: _t->onGameLaunchOk(); break;
        case 11: _t->onGameLaunchError((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 12: _t->onGameProcessFinished(); break;
        case 13: _t->onLocaleChanged(); break;
        case 14: _t->onThemeChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 15: _t->onGameFavoriteChanged(); break;
        case 16: _t->onGameFileSelectorRequested(); break;
        case 17: _t->onGameFileLaunchRequested(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 8:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::Game* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ApiObject::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::gamedataReady)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)(const model::GameFile * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::launchGameFile)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::launchFailed)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)(model::GameFile * const );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::gameFileFinished)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)(model::GameFile * const );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::gameFileLaunched)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::favoritesChanged)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::memoryChanged)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::retranslationRequested)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)(model::Game * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::eventSelectGameFile)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (ApiObject::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ApiObject::eventLaunchError)) {
                *result = 9;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 4:
        case 3:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ObjectListModel* >(); break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::DeviceInfo* >(); break;
        case 1:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::Keys* >(); break;
        case 2:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::Memory* >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ApiObject *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< model::DeviceInfo**>(_v) = _t->devicePtr(); break;
        case 1: *reinterpret_cast< model::Keys**>(_v) = _t->keysPtr(); break;
        case 2: *reinterpret_cast< model::Memory**>(_v) = _t->memoryPtr(); break;
        case 3: *reinterpret_cast< ObjectListModel**>(_v) = _t->collections(); break;
        case 4: *reinterpret_cast< ObjectListModel**>(_v) = _t->allGames(); break;
        case 5: *reinterpret_cast< QString*>(_v) = _t->emptyString(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject model::ApiObject::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_model__ApiObject.data,
    qt_meta_data_model__ApiObject,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *model::ApiObject::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *model::ApiObject::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_model__ApiObject.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int model::ApiObject::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 18)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 18)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 6;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 6;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void model::ApiObject::gamedataReady()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void model::ApiObject::launchGameFile(const model::GameFile * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void model::ApiObject::launchFailed(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void model::ApiObject::gameFileFinished(model::GameFile * const _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void model::ApiObject::gameFileLaunched(model::GameFile * const _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void model::ApiObject::favoritesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void model::ApiObject::memoryChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void model::ApiObject::retranslationRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void model::ApiObject::eventSelectGameFile(model::Game * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void model::ApiObject::eventLaunchError(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
