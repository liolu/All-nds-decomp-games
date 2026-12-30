/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }

    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
    Fx operator-() const {
        return Fx(-v);
    }
};
struct Vec3fx {
    Fx scene;
    Fx y;
    Fx z;
    Vec3fx() {}
    Vec3fx(Fx a, Fx b, Fx c) :
        scene(a),
        y(b),
        z(c) {}
    Vec3fx(const Vec3fx &motion) :
        scene(motion.scene),
        y(motion.y),
        z(motion.z) {}
    Vec3fx operator+(Vec3fx b) const {
        return Vec3fx(scene + b.scene, y + b.y, z + b.z);
    }
};

struct Matrix33 {
    Vec3fx a[3];
};

struct PointSourceRef {
    void *data;
};

struct MotionPlayer {
    virtual Vec3fx GetPosition();
    virtual Vec3fx GetRotation();
    virtual Vec3fx GetScale();
    virtual s32 GetFrameCount();
    virtual void f4();
    virtual void f5();
    virtual MotionPlayer *CreatePlayer();
};

struct ObjMotionParam {
    u8 unk_00[4];
    s32 pointSource1;
    u8 unk_08[0x10 - 0x8];
    Vec3fx offset1;
    Vec3fx range1;
    u8 unk_28[4];
    s32 pointSource2;
    u8 unk_30[0x38 - 0x30];
    Vec3fx offset2;
    Vec3fx range2;
    s32 duration;
    MotionPlayer *motionData;
    u8 useX;
    u8 useY;
    u8 useZ;
    u8 fitDuration;
};

struct ObjMotion {
    void *vt;
    ObjMotionParam *param;
    Matrix33 basis;
    Vec3fx start;
    Vec3fx end;
    MotionPlayer *player;
    Fx speed;
    Fx time;
    Vec3fx position;
    Vec3fx rotation;
    Vec3fx scale;
    s32 frame;
};

struct NullMotionPlayerObj {
    void *vt;
    s32 unk_4;
};

extern "C" {
extern u8 gObjMotionVtable[];
extern u8 gNullMotionPlayerVtable[];
void *MSL_OperatorNew(s32);
Matrix33 *Mtx33_Identity(Matrix33 *);
void PointSource_Set(PointSourceRef *, s32 *);
s32 BattleScene_GetCamera(void *);
s32 BattleScene_GetMainUnit(void *);
s32 BattleScene_GetUnitList(void *);
Vec3fx BattleScene_GetOrigin(void *);
Vec3fx PointSource_ResolvePosition(PointSourceRef *source, s32 o1, s32 o2, s32 lst, const Vec3fx &v);
Vec3fx ObjMotion_ComputeEndpoint(ObjMotion *motion, Vec3fx *src, Vec3fx dir, Vec3fx scale, Matrix33 *basis);
void Mtx33_TransformVec3(Vec3fx *out, Matrix33 *basis, const Vec3fx &v);
Fx Fx32_DivTo(const Fx &a, s32 b);
}

extern "C" ObjMotion *ObjMotion_Construct(ObjMotion *motion, ObjMotionParam *param, Matrix33 *basis, void *scene) {
    Vec3fx delta;
    motion->vt = gObjMotionVtable;
    Mtx33_Identity(&motion->basis);
    motion->start.scene.v    = 0;
    motion->start.y.v        = 0;
    motion->start.z.v        = 0;
    motion->start.scene.v    = 0;
    motion->start.y.v        = 0;
    motion->start.z.v        = 0;
    motion->end.scene.v      = 0;
    motion->end.y.v          = 0;
    motion->end.z.v          = 0;
    motion->end.scene.v      = 0;
    motion->end.y.v          = 0;
    motion->end.z.v          = 0;
    motion->speed.v          = 0;
    motion->time.v           = 0;
    motion->position.scene.v = 0;
    motion->position.y.v     = 0;
    motion->position.z.v     = 0;
    motion->position.scene.v = 0;
    motion->position.y.v     = 0;
    motion->position.z.v     = 0;
    motion->rotation.scene.v = 0;
    motion->rotation.y.v     = 0;
    motion->rotation.z.v     = 0;
    motion->rotation.scene.v = 0;
    motion->rotation.y.v     = 0;
    motion->rotation.z.v     = 0;
    motion->scale.scene.v    = 0;
    motion->scale.y.v        = 0;
    motion->scale.z.v        = 0;
    motion->scale.scene.v    = 0;
    motion->scale.y.v        = 0;
    motion->scale.z.v        = 0;
    motion->param            = param;
    motion->basis.a[0]       = basis->a[0];
    motion->basis.a[1]       = basis->a[1];
    motion->basis.a[2]       = basis->a[2];
    {
        PointSourceRef source;
        PointSource_Set(&source, &param->pointSource1);
        s32 camera    = BattleScene_GetCamera(scene);
        s32 mainUnit  = BattleScene_GetMainUnit(scene);
        s32 unitList  = BattleScene_GetUnitList(scene);
        motion->start = PointSource_ResolvePosition(&source, camera, mainUnit, unitList, BattleScene_GetOrigin(scene));
        motion->start = ObjMotion_ComputeEndpoint(motion, &motion->start, param->offset1, param->range1, basis);
    }
    {
        PointSourceRef source;
        PointSource_Set(&source, &param->pointSource2);
        s32 camera   = BattleScene_GetCamera(scene);
        s32 mainUnit = BattleScene_GetMainUnit(scene);
        s32 unitList = BattleScene_GetUnitList(scene);
        motion->end  = PointSource_ResolvePosition(&source, camera, mainUnit, unitList, BattleScene_GetOrigin(scene));
        motion->end  = ObjMotion_ComputeEndpoint(motion, &motion->end, param->offset2, param->range2, basis);
    }
    if (param->motionData != 0) {
        motion->player = param->motionData->CreatePlayer();
    } else {
        NullMotionPlayerObj *player = (NullMotionPlayerObj *) MSL_OperatorNew(8);
        if (player != 0) {
            player->vt    = gNullMotionPlayerVtable;
            player->unk_4 = 0;
        }
        motion->player = (MotionPlayer *) player;
    }
    Mtx33_TransformVec3(&delta, basis, motion->player->GetPosition());
    if (param->useX == 0) {
        delta.scene = 0;
    }
    if (param->useY == 0) {
        delta.y = 0;
    }
    if (param->useZ == 0) {
        delta.z = 0;
    }
    motion->time = -Fx(0x10000);
    if (param->fitDuration == 0) {
        motion->speed = 0x10000;
    } else {
        s32 duration  = param->duration;
        motion->speed = Fx32_DivTo(Fx(motion->player->GetFrameCount() << 16), duration);
    }
    motion->position = motion->start + delta;
    motion->rotation = motion->player->GetRotation();
    motion->scale    = motion->player->GetScale();
    motion->frame    = 0;
    return motion;
}
