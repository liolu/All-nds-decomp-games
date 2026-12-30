#include "m2c.h"
struct SpriteModel {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void SetAnim(s32);
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void CreatePlayer();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30(s32);
    virtual void vfunc_34();
    virtual void eventData(s32);
};
struct ColorCurveData {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void SetAnim();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void *CreatePlayer();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void eventData();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88();
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual void animCount();
    virtual void vfunc_A4();
    virtual void vfunc_A8();
    virtual void vfunc_AC();
    virtual void colorPlayer();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC();
    virtual void motion();
    virtual void vfunc_C4();
    virtual void vfunc_C8();
    virtual void vfunc_CC();
    virtual void vfunc_D0();
    virtual void vfunc_D4();
    virtual void vfunc_D8();
    virtual void vfunc_DC();
    virtual void vfunc_E0();
    virtual void vfunc_E4();
    virtual void spriteProxy();
    virtual void vfunc_EC();
    virtual void trail();
    virtual void vfunc_F4();
    virtual void vfunc_F8();
    virtual void vfunc_FC();
    virtual void vfunc_100();
    virtual void vfunc_104();
    virtual void vfunc_108();
    virtual void vfunc_10C();
    virtual void vfunc_110();
    virtual void vfunc_114();
    virtual void vfunc_118();
    virtual void vfunc_11C();
    virtual void vfunc_120();
    virtual void vfunc_124();
    virtual void vfunc_128();
    virtual void vfunc_12C();
    virtual void vfunc_130();
    virtual void vfunc_134();
    virtual void vfunc_138();
    virtual void vfunc_13C();
    virtual void vfunc_140();
    virtual void vfunc_144();
    virtual void vfunc_148();
    virtual void vfunc_14C();
    virtual void vfunc_150();
    virtual void vfunc_154();
    virtual void vfunc_158();
    virtual void vfunc_15C();
    virtual void vfunc_160();
    virtual void vfunc_164();
    virtual void vfunc_168();
    virtual void vfunc_16C();
    virtual void vfunc_170();
    virtual void vfunc_174();
    virtual void vfunc_178();
    virtual void vfunc_17C();
    virtual void vfunc_180();
    virtual void vfunc_184();
    virtual void vfunc_188();
    virtual void vfunc_18C();
};
struct SpriteProxy {
    void *a;
    void *animRange;
};
struct Vec3 {
    s32 x, y, z;
};
struct Mtx33 {
    s32 a[9];
};
struct NullSpriteModel {
    void *vtable;
    u8 unk_04[0x8];
    u8 color[4];
    Vec3 position;
    Vec3 rotation;
    Vec3 scale;
    u8 unk_34[0x4];
    u8 mtx[0x24];
    void *unk_5C;
    void *unk_60;
};
struct NceMotionEvent {
    void *vtable;
    u8 unk_04[0x10];
    s32 eventData;
    s32 mtx[9];
    SpriteModel *sprite;
    s32 animCount;
    void *colorPlayer;
    void *motion;
    s32 posX, posY, posZ;
    void *spriteProxy;
    void *glow;
    void *trail;
};
extern "C" {
extern u8 gSpriteModelVtable[];
extern u8 gNullColorPlayerVtable[];
extern u8 gNceMotionEventVtable[];
extern u8 gSpriteModelProxyVtable[];
extern u8 gNullSpriteModelVtable[];
void *MSL_OperatorNew(s32);
s32 Fx32_Mod(s32, s32);
s32 Math_RandomRange(s32, s32);
void Mtx33_Identity(void *);
void *SpriteModel_Construct(void *, s32);
s32 BattleScene_GetCamera(void *);
s32 BattleScene_GetMainUnit(void *);
s32 BattleScene_GetUnitList(void *);
void SceneEvent_Construct(NceMotionEvent *, s32, void *, s32, s32);
void AxisSource_Set(s32 *, s32);
void AxisSource_ResolveBasis(Mtx33 *, s32 *, s32, s32, s32);
void *ObjMotion_Construct(void *, s32, void *, void *);
void ObjMotion_GetPosition(Vec3 *, void *);
void *GlowEffect_Init(void *, s32, void *);
void *TrailEffect_Init(void *, s32, void *);
s32 NceMotionEventData_GetAxisSource(s32);
s32 NceMotionEventData_GetSpriteData(s32);
void NceMotionEventData_GetAnimRange(s32 *, s32);
s32 NceMotionEventData_GetAnimStep(s32);
ColorCurveData *NceMotionEventData_GetColorCurve(s32);
s32 NceMotionEventData_GetMotionParam(s32);
s32 NceMotionEventData_GetFlag90(s32);
s32 NceMotionEventData_GetFlag91(s32);
s32 NceMotionEventData_GetGlowParam(s32);
s32 NceMotionEventData_GetTrailParam(s32);
NceMotionEvent *NceMotionEvent_Construct(NceMotionEvent *self, s32 data, void *scene, s32 flag, s32 eventArg);
}
NceMotionEvent *NceMotionEvent_Construct(NceMotionEvent *self, s32 data, void *scene, s32 flag, s32 eventArg) {
    Mtx33 basis;
    Vec3 position;
    s32 animRange[2];
    s32 axisSource;
    s32 camera, mainUnit;
    u8 *ptr;
    SceneEvent_Construct(self, data, scene, flag, eventArg);
    self->vtable = gNceMotionEventVtable;
    Mtx33_Identity(&self->mtx[0]);
    self->posX      = 0;
    self->posY      = 0;
    self->posZ      = 0;
    self->posX      = 0;
    self->posY      = 0;
    self->posZ      = 0;
    self->eventData = data;
    AxisSource_Set(&axisSource, NceMotionEventData_GetAxisSource(data));
    camera   = BattleScene_GetCamera(scene);
    mainUnit = BattleScene_GetMainUnit(scene);
    AxisSource_ResolveBasis(&basis, &axisSource, camera, mainUnit, BattleScene_GetUnitList(scene));
    self->mtx[0]    = basis.a[0];
    self->mtx[1]    = basis.a[1];
    self->mtx[2]    = basis.a[2];
    self->mtx[3]    = basis.a[3];
    self->mtx[4]    = basis.a[4];
    self->mtx[5]    = basis.a[5];
    self->mtx[6]    = basis.a[6];
    self->mtx[7]    = basis.a[7];
    self->mtx[8]    = basis.a[8];
    self->animCount = eventArg;
    if (NceMotionEventData_GetSpriteData(data) != 0) {
        ptr = (u8 *) MSL_OperatorNew(0x64);
        if (ptr != 0) {
            ptr = (u8 *) SpriteModel_Construct(ptr, NceMotionEventData_GetSpriteData(data));
        }
        self->sprite = (SpriteModel *) ptr;
        NceMotionEventData_GetAnimRange(animRange, data);
        if (NceMotionEventData_GetAnimStep(data) == 0) {
            self->sprite->SetAnim(animRange[0] + Fx32_Mod(self->animCount, animRange[1] - animRange[0] + 1));
        } else {
            self->sprite->SetAnim(Math_RandomRange(animRange[0], animRange[1]));
        }
        self->sprite->vfunc_30(NceMotionEventData_GetFlag90(data));
        self->sprite->eventData(NceMotionEventData_GetFlag91(data));
    } else {
        ptr = (u8 *) MSL_OperatorNew(0x64);
        if (ptr != 0) {
            NullSpriteModel *model = (NullSpriteModel *) ptr;
            model->vtable          = gSpriteModelVtable;
            model->color[0]        = 0;
            model->color[1]        = 0;
            model->color[2]        = 0;
            model->color[3]        = 0xFF;
            model->position.x      = 0;
            model->position.y      = 0;
            model->position.z      = 0;
            model->position.x      = 0;
            model->position.y      = 0;
            model->position.z      = 0;
            model->rotation.x      = 0;
            model->rotation.y      = 0;
            model->rotation.z      = 0;
            model->rotation.x      = 0;
            model->rotation.y      = 0;
            model->rotation.z      = 0;
            model->scale.x         = 0;
            model->scale.y         = 0;
            model->scale.z         = 0;
            model->scale.x         = 0;
            model->scale.y         = 0;
            model->scale.z         = 0;
            Mtx33_Identity(model->mtx);
            model->unk_5C = 0;
            model->unk_60 = 0;
            model->vtable = gNullSpriteModelVtable;
        }
        self->sprite = (SpriteModel *) ptr;
    }
    if (NceMotionEventData_GetColorCurve(data) != 0) {
        ptr = (u8 *) NceMotionEventData_GetColorCurve(data)->CreatePlayer();
    } else {
        ptr = (u8 *) MSL_OperatorNew(4);
        if (ptr != 0) {
            *(void **) ptr = gNullColorPlayerVtable;
        }
    }
    self->colorPlayer = ptr;
    ptr               = (u8 *) MSL_OperatorNew(0x78);
    if (ptr != 0) {
        ptr = (u8 *) ObjMotion_Construct(ptr, NceMotionEventData_GetMotionParam(data), &self->mtx[0], scene);
    }
    self->motion = ptr;
    ObjMotion_GetPosition(&position, ptr);
    self->posX = position.x;
    self->posY = position.y;
    self->posZ = position.z;
    ptr        = (u8 *) MSL_OperatorNew(8);
    if (ptr != 0) {
        SpriteProxy proxy;
        proxy.a              = gSpriteModelProxyVtable;
        proxy.animRange      = self->sprite;
        *(SpriteProxy *) ptr = proxy;
    }
    self->spriteProxy = ptr;
    ptr               = (u8 *) MSL_OperatorNew(8);
    if (ptr != 0) {
        ptr = (u8 *) GlowEffect_Init(ptr, NceMotionEventData_GetGlowParam(data), self->spriteProxy);
    }
    self->glow = ptr;
    ptr        = (u8 *) MSL_OperatorNew(0x18);
    if (ptr != 0) {
        ptr = (u8 *) TrailEffect_Init(ptr, NceMotionEventData_GetTrailParam(data), self->spriteProxy);
    }
    self->trail = ptr;
    return self;
}
