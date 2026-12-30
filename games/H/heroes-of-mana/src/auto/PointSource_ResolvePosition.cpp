/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 origin;
    Fx() :
        origin(0) {}
    Fx(s32 a) :
        origin(a) {}
};

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
    Vec3fx(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    Vec3fx(const Vec3fx &o) :
        x(o.x),
        y(o.y),
        z(o.z) {}
};

struct BattleUnitObj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual Vec3fx GetPosition();
    virtual Vec3fx ReadScenePosition();
    virtual Vec3fx GetOrigin();
};

struct PointSourceData;

struct PointSourceRef {
    PointSourceData *data;
};

struct UnitList {
    u8 pad[4];
    s32 count;
    BattleUnitObj **units;
};

extern "C" {
s32 PointSource_GetType(PointSourceData *);
s32 PointSource_GetUnitNo(PointSourceData *);
Vec3fx SceneCamera_GetEye(void *);
Vec3fx SceneCamera_GetInitialEye(void *);
Vec3fx SceneCamera_GetTarget(void *);
Vec3fx SceneCamera_GetInitialTarget(void *);
Vec3fx PointSource_ResolvePosition(PointSourceRef *source, void *camera, BattleUnitObj *mainUnit, UnitList *list,
                                   Vec3fx *origin);
}

Vec3fx PointSource_ResolvePosition(PointSourceRef *source, void *camera, BattleUnitObj *mainUnit, UnitList *list,
                                   Vec3fx *origin) {
    switch (PointSource_GetType(source->data)) {
        case 0:
            return camera ? SceneCamera_GetEye(camera) : Vec3fx(0, 0, 0);
        case 1:
            return camera ? SceneCamera_GetInitialEye(camera) : Vec3fx(0, 0, 0);
        case 2:
            return camera ? SceneCamera_GetTarget(camera) : Vec3fx(0, 0, 0);
        case 3:
            return camera ? SceneCamera_GetInitialTarget(camera) : Vec3fx(0, 0, 0);
        case 4:
            return mainUnit ? mainUnit->GetPosition() : Vec3fx(0, 0, 0);
        case 10:
            return mainUnit ? mainUnit->ReadScenePosition() : Vec3fx(0, 0, 0);
        case 5:
            return mainUnit ? mainUnit->GetOrigin() : Vec3fx(0, 0, 0);
        case 6: {
            s32 count = list->count;
            return PointSource_GetUnitNo(source->data) < count
                       ? list->units[PointSource_GetUnitNo(source->data)]->GetPosition()
                       : Vec3fx(0, 0, 0);
        }
        case 11: {
            s32 count = list->count;
            return PointSource_GetUnitNo(source->data) < count
                       ? list->units[PointSource_GetUnitNo(source->data)]->ReadScenePosition()
                       : Vec3fx(0, 0, 0);
        }
        case 7: {
            s32 count = list->count;
            return PointSource_GetUnitNo(source->data) < count ? list->units[PointSource_GetUnitNo(source->data)]->GetOrigin()
                                                               : Vec3fx(0, 0, 0);
        }
        case 8:
            return Vec3fx(0, 0, 0);
        case 9:
            return *origin;
    }
    return Vec3fx(0, 0, 0);
}
