/****************************************************************************
** Meta object code from reading C++ file 'Settings.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.13)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../external/pegasus-frontend/src/backend/model/internal/settings/Settings.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Settings.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.13. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_model__Settings_t {
    QByteArrayData data[25];
    char stringdata0[362];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_model__Settings_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_model__Settings_t qt_meta_stringdata_model__Settings = {
    {
QT_MOC_LITERAL(0, 0, 15), // "model::Settings"
QT_MOC_LITERAL(1, 16, 17), // "fullscreenChanged"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 19), // "mouseSupportChanged"
QT_MOC_LITERAL(4, 55, 18), // "verifyFilesChanged"
QT_MOC_LITERAL(5, 74, 15), // "gameDirsChanged"
QT_MOC_LITERAL(6, 90, 18), // "androidDirsChanged"
QT_MOC_LITERAL(7, 109, 26), // "providerReloadingRequested"
QT_MOC_LITERAL(8, 136, 10), // "addGameDir"
QT_MOC_LITERAL(9, 147, 14), // "removeGameDirs"
QT_MOC_LITERAL(10, 162, 17), // "requestAndroidDir"
QT_MOC_LITERAL(11, 180, 15), // "reloadProviders"
QT_MOC_LITERAL(12, 196, 10), // "fullscreen"
QT_MOC_LITERAL(13, 207, 12), // "mouseSupport"
QT_MOC_LITERAL(14, 220, 11), // "verifyFiles"
QT_MOC_LITERAL(15, 232, 8), // "gameDirs"
QT_MOC_LITERAL(16, 241, 18), // "androidGrantedDirs"
QT_MOC_LITERAL(17, 260, 9), // "keyEditor"
QT_MOC_LITERAL(18, 270, 17), // "model::KeyEditor*"
QT_MOC_LITERAL(19, 288, 7), // "locales"
QT_MOC_LITERAL(20, 296, 15), // "model::Locales*"
QT_MOC_LITERAL(21, 312, 6), // "themes"
QT_MOC_LITERAL(22, 319, 14), // "model::Themes*"
QT_MOC_LITERAL(23, 334, 9), // "providers"
QT_MOC_LITERAL(24, 344, 17) // "model::Providers*"

    },
    "model::Settings\0fullscreenChanged\0\0"
    "mouseSupportChanged\0verifyFilesChanged\0"
    "gameDirsChanged\0androidDirsChanged\0"
    "providerReloadingRequested\0addGameDir\0"
    "removeGameDirs\0requestAndroidDir\0"
    "reloadProviders\0fullscreen\0mouseSupport\0"
    "verifyFiles\0gameDirs\0androidGrantedDirs\0"
    "keyEditor\0model::KeyEditor*\0locales\0"
    "model::Locales*\0themes\0model::Themes*\0"
    "providers\0model::Providers*"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_model__Settings[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       9,   78, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       6,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   64,    2, 0x06 /* Public */,
       3,    0,   65,    2, 0x06 /* Public */,
       4,    0,   66,    2, 0x06 /* Public */,
       5,    0,   67,    2, 0x06 /* Public */,
       6,    0,   68,    2, 0x06 /* Public */,
       7,    0,   69,    2, 0x06 /* Public */,

 // methods: name, argc, parameters, tag, flags
       8,    1,   70,    2, 0x02 /* Public */,
       9,    1,   73,    2, 0x02 /* Public */,
      10,    0,   76,    2, 0x02 /* Public */,
      11,    0,   77,    2, 0x02 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // methods: parameters
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QVariantList,    2,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      12, QMetaType::Bool, 0x00495103,
      13, QMetaType::Bool, 0x00495103,
      14, QMetaType::Bool, 0x00495103,
      15, QMetaType::QStringList, 0x00495001,
      16, QMetaType::QStringList, 0x00495001,
      17, 0x80000000 | 18, 0x00095409,
      19, 0x80000000 | 20, 0x00095409,
      21, 0x80000000 | 22, 0x00095409,
      23, 0x80000000 | 24, 0x00095409,

 // properties: notify_signal_id
       0,
       1,
       2,
       3,
       4,
       0,
       0,
       0,
       0,

       0        // eod
};

void model::Settings::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Settings *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->fullscreenChanged(); break;
        case 1: _t->mouseSupportChanged(); break;
        case 2: _t->verifyFilesChanged(); break;
        case 3: _t->gameDirsChanged(); break;
        case 4: _t->androidDirsChanged(); break;
        case 5: _t->providerReloadingRequested(); break;
        case 6: _t->addGameDir((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->removeGameDirs((*reinterpret_cast< const QVariantList(*)>(_a[1]))); break;
        case 8: _t->requestAndroidDir(); break;
        case 9: _t->reloadProviders(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Settings::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Settings::fullscreenChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Settings::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Settings::mouseSupportChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Settings::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Settings::verifyFilesChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Settings::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Settings::gameDirsChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (Settings::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Settings::androidDirsChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (Settings::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Settings::providerReloadingRequested)) {
                *result = 5;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 5:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::KeyEditor* >(); break;
        case 6:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::Locales* >(); break;
        case 8:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::Providers* >(); break;
        case 7:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< model::Themes* >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Settings *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< bool*>(_v) = _t->fullscreen(); break;
        case 1: *reinterpret_cast< bool*>(_v) = _t->mouseSupport(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->verifyFiles(); break;
        case 3: *reinterpret_cast< QStringList*>(_v) = _t->gameDirs(); break;
        case 4: *reinterpret_cast< QStringList*>(_v) = _t->androidGrantedDirs(); break;
        case 5: *reinterpret_cast< model::KeyEditor**>(_v) = _t->keyEditorPtr(); break;
        case 6: *reinterpret_cast< model::Locales**>(_v) = _t->localesPtr(); break;
        case 7: *reinterpret_cast< model::Themes**>(_v) = _t->themesPtr(); break;
        case 8: *reinterpret_cast< model::Providers**>(_v) = _t->providersPtr(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<Settings *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setFullscreen(*reinterpret_cast< bool*>(_v)); break;
        case 1: _t->setMouseSupport(*reinterpret_cast< bool*>(_v)); break;
        case 2: _t->setVerifyFiles(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject model::Settings::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_model__Settings.data,
    qt_meta_data_model__Settings,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *model::Settings::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *model::Settings::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_model__Settings.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int model::Settings::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 9;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 9;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void model::Settings::fullscreenChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void model::Settings::mouseSupportChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void model::Settings::verifyFilesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void model::Settings::gameDirsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void model::Settings::androidDirsChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void model::Settings::providerReloadingRequested()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
