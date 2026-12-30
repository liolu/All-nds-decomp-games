#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3s;
typedef struct {
    s32 v;
} AxisSource;
typedef struct {
    s32 basis[9];
} Matrix33;
typedef struct {
    void **vt;
} VirtualObject;
typedef struct {
    void **vt;
    u8 pad0[0x10];
    u8 *data;
    Matrix33 orientation;
    VirtualObject *model;
    VirtualObject *texAnim;
    VirtualObject *colorAnim;
    void *motion;
    Vec3s position;
    void *glow;
    void *trail;
} MotionEvent;
typedef struct {
    u8 pad0[0x10];
    u8 axisSourceData[0xc];
    VirtualObject *modelData;
    VirtualObject *texAnimData;
    u8 pad1[4];
    VirtualObject *colorData;
    u8 motionParam[0x88 - 0x2c];
    u8 translucent;
    u8 billboard;
    u8 pad2[2];
    u8 glowParam[0x14];
    u8 trailParam[1];
} MotionEventData;

extern void *gObjMotionEventVtable;
extern void *gNullModelVtable;
extern void *gNullTexAnimPlayerVtable;
extern void *gNullColorPlayerVtable;

void SceneEvent_Construct(MotionEvent *, MotionEventData *, void *, s32, s32);
void Mtx33_Identity(void *);
void AxisSource_Set(AxisSource *, void *);
s32 BattleScene_GetCamera(void *);
s32 BattleScene_GetMainUnit(void *);
s32 BattleScene_GetUnitList(void *);
void AxisSource_ResolveBasis(Matrix33 *, AxisSource *, s32, s32, s32);
void *MSL_OperatorNew(s32);
void *ObjMotion_Construct(void *, void *, void *, void *);
void ObjMotion_GetPosition(Vec3s *, void *);
void *GlowEffect_Init(void *, void *, void *);
void *TrailEffect_Init(void *, void *, void *);

MotionEvent *ObjMotionEvent_Construct(MotionEvent *this, MotionEventData *data, void *scene, s32 c, s32 d) {
    Matrix33 basis;
    s32 camera, mainUnit;
    void *obj;
    AxisSource axisSource;
    VirtualObject *player;
    Vec3s startPos;

    SceneEvent_Construct(this, data, scene, c, d);
    this->vt = &gObjMotionEventVtable;
    Mtx33_Identity(&this->orientation);
    this->position.x = 0;
    this->position.y = 0;
    this->position.z = 0;
    this->position.x = 0;
    this->position.y = 0;
    this->position.z = 0;
    this->data       = (u8 *) data;
    AxisSource_Set(&axisSource, data->axisSourceData);
    camera   = BattleScene_GetCamera(scene);
    mainUnit = BattleScene_GetMainUnit(scene);
    AxisSource_ResolveBasis(&basis, &axisSource, camera, mainUnit, BattleScene_GetUnitList(scene));
    this->orientation.basis[0] = basis.basis[0];
    this->orientation.basis[1] = basis.basis[1];
    this->orientation.basis[2] = basis.basis[2];
    this->orientation.basis[3] = basis.basis[3];
    this->orientation.basis[4] = basis.basis[4];
    this->orientation.basis[5] = basis.basis[5];
    this->orientation.basis[6] = basis.basis[6];
    this->orientation.basis[7] = basis.basis[7];
    this->orientation.basis[8] = basis.basis[8];
    player                     = data->modelData;
    if (player != NULL) {
        player = (*(VirtualObject * (**) (VirtualObject *) )((u8 *) player->vt + 0x18))(player);
    } else {
        player = MSL_OperatorNew(4);
        if (player != NULL) {
            player->vt = &gNullModelVtable;
        }
    }
    this->model = player;
    (*(void (**)(VirtualObject *, s32))((u8 *) this->model->vt + 0x30))(this->model, data->translucent);
    (*(void (**)(VirtualObject *, s32))((u8 *) this->model->vt + 0x38))(this->model, data->billboard);
    player = data->texAnimData;
    if (player != NULL) {
        player = (*(VirtualObject * (**) (VirtualObject *) )((u8 *) player->vt + 0x18))(player);
    } else {
        player = MSL_OperatorNew(4);
        if (player != NULL) {
            player->vt = &gNullTexAnimPlayerVtable;
        }
    }
    this->texAnim = player;
    (*(void (**)(VirtualObject *, VirtualObject *))((u8 *) this->model->vt + 0x10))(this->model, this->texAnim);
    player = data->colorData;
    if (player != NULL) {
        player = (*(VirtualObject * (**) (VirtualObject *) )((u8 *) player->vt + 0x18))(player);
    } else {
        player = MSL_OperatorNew(4);
        if (player != NULL) {
            player->vt = &gNullColorPlayerVtable;
        }
    }
    this->colorAnim = player;
    obj             = MSL_OperatorNew(0x78);
    if (obj != NULL) {
        obj = ObjMotion_Construct(obj, data->motionParam, &this->orientation, scene);
    }
    this->motion = obj;
    ObjMotion_GetPosition(&startPos, this->motion);
    this->position.x = startPos.x;
    this->position.y = startPos.y;
    this->position.z = startPos.z;
    obj              = MSL_OperatorNew(8);
    if (obj != NULL) {
        obj = GlowEffect_Init(obj, data->glowParam, this->model);
    }
    this->glow = obj;
    obj        = MSL_OperatorNew(0x18);
    if (obj != NULL) {
        obj = TrailEffect_Init(obj, data->trailParam, this->model);
    }
    this->trail = obj;
    return this;
}
