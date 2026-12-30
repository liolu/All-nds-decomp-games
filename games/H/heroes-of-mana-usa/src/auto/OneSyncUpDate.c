/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef volatile u32 vu32;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32;

typedef struct {
    u8 pad0[0x10];
    u32 f10_lo : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 f10_b30 : 1;
    u32 b31 : 1;
    u8 pad14[0xD0 - 0x14];
    u32 fd0_lo : 9;
    u32 shake : 1;
    u32 fd0_hi : 22;
    u8 padD4[0x1B4 - 0xD4];
    Vec32 at;
    u8 pad1c0[0x1DC - 0x1C0];
    s8 senkyou;
    u8 pad1dd[0x258 - 0x1DD];
    u16 f258;
    u8 pad25a[0x29C - 0x25A];
    u8 mtx[0x2F8 - 0x29C];
    u8 lookAt[0x464 - 0x2F8];
    s32 f464;
    u8 pad468[0x78C - 0x468];
    u8 icon0[4];
    u8 icon1[4];
    u8 icon2[4];
    u8 pad798[0x7A8 - 0x798];
    u32 roll : 1;
    u32 f7a8_hi : 31;
} SyncGlob;

typedef struct {
    u8 pad0[0x14C];
    s32 frame;
    u8 pad150[0xAF4 - 0x150];
    s32 steps;
} SyncCfg;

extern SyncGlob *data_ov000_02051548;
extern SyncCfg *data_ov000_0205154c;
extern Vec32 data_ov003_020a534c;

void G3X_Reset(void);
void G3X_ResetMtxStack(void);
void MoveViewPoint(void);
void MoveChangeLookPos(void);
void SetCameraPoint(void);
void SetCheckMtx(void);
void ClearPolWork(void);
void CutAndMakePolygonType(s32 a);
void changePutObjByRect(void);
void deleteTexByBefore(void);
void animationAllP_Obj(s32 a);
void AnimationAllMap_Object(s32 a);
void FlyArmAllAnime(void);
void ClearPolWorkOne(s32 a);
s32 GetRnd(void);
void G3i_LookAt_(void *eye, Vec32 *cam, Vec32 *at, s32 flag, void *mtx);
void G3_LoadMtx43(void *m);
void PutNowCurSorIn3D(void);
void putKisekiToDistance(void);
void DrawModelType(s32 a, s32 b);
void PutOrderingInitialize(void);
void putAllP_Obj(void);
void putAllMap_Object(void);
void SetHataXYfor3D(void);
void FlyArmAllPut(void);
void AikyoEffect_DrawAndUpdateAll(s32 a);
void NoAnimeObjIncCount(void);
void SyncPutMessageOneChar(s32 a);
void CameraFlowAfterObject(void);
void ObjConsiderAll(void);
void CallTrsForMainLoop(void);
void PutTargetOnCameraObj(void);
void VBlankIntrWaitInGame(void);
void TransTex2Vram(void);
void TexPaletteTrans(void);
void AikyoEffect_FlushVram(s32 a);
void ExtObjPaletteTrans(void);
void ObjPaletteTrans(void);
s8 GetSenkyou(u16 a);
void AreaMapRoll(void);
void MovePartysIconInAreaMapByMapXY(void);
void ComIcomPut(void *p, s32 a, s32 b, s32 c);
void NoAnimeObjPutSync(void);
void TensouOam(s32 idx);
void deleteObjCharDataInVBlank(void);

void OneSyncUpDate(void) {
    Vec32 cam;
    Vec32 at;

    G3X_Reset();
    G3X_ResetMtxStack();
    MoveViewPoint();
    MoveChangeLookPos();
    SetCameraPoint();
    SetCheckMtx();
    if (data_ov000_02051548->b31) {
        ClearPolWork();
        CutAndMakePolygonType(1);
        changePutObjByRect();
        data_ov000_02051548->roll = 1;
        data_ov000_02051548->b31  = 0;
    }
    changePutObjByRect();
    deleteTexByBefore();
    animationAllP_Obj(1);
    AnimationAllMap_Object(1);
    FlyArmAllAnime();
    ClearPolWorkOne(0);
    CutAndMakePolygonType(0);
    cam  = data_ov003_020a534c;
    at.x = data_ov000_02051548->at.x;
    at.y = data_ov000_02051548->at.y;
    at.z = data_ov000_02051548->at.z;
    if (data_ov000_02051548->shake) {
        at.x += (GetRnd() & 0x7FF) - 0x3FF;
    }
    G3i_LookAt_(data_ov000_02051548->lookAt, &cam, &at, 1, data_ov000_02051548->mtx);
    *(vu32 *) 0x040004C8 = 0x2D8B6127;
    *(vu32 *) 0x040004CC = 0x7FFF;
    *(vu32 *) 0x04000440 = 2;
    *(vu32 *) 0x04000444 = 0;
    G3_LoadMtx43(data_ov000_02051548->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    DrawModelType(1, 0);
    DrawModelType(0, 0);
    G3_LoadMtx43(data_ov000_02051548->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    DrawModelType(1, 1);
    DrawModelType(0, 1);
    G3_LoadMtx43(data_ov000_02051548->mtx);
    PutOrderingInitialize();
    putAllP_Obj();
    putAllMap_Object();
    SetHataXYfor3D();
    FlyArmAllPut();
    AikyoEffect_DrawAndUpdateAll(1);
    *(vu32 *) 0x04000540 = 3;
    NoAnimeObjIncCount();
    SyncPutMessageOneChar(0);
    SyncPutMessageOneChar(1);
    CameraFlowAfterObject();
    if (!data_ov000_02051548->b29 || !data_ov000_02051548->b28) {
        ObjConsiderAll();
    }
    CallTrsForMainLoop();
    PutTargetOnCameraObj();
    VBlankIntrWaitInGame();
    TransTex2Vram();
    TexPaletteTrans();
    AikyoEffect_FlushVram(1);
    ExtObjPaletteTrans();
    ObjPaletteTrans();
    data_ov000_02051548->senkyou = GetSenkyou(data_ov000_02051548->f258);
    if (data_ov000_02051548->roll) {
        AreaMapRoll();
        MovePartysIconInAreaMapByMapXY();
        data_ov000_02051548->roll = 0;
    }
    ComIcomPut(data_ov000_02051548->icon0, -0x80, 0x180, 0);
    ComIcomPut(data_ov000_02051548->icon1, -0x80, 0x180, 0);
    ComIcomPut(data_ov000_02051548->icon2, -0x80, 0x180, 0);
    NoAnimeObjPutSync();
    data_ov000_0205154c->frame++;
    data_ov000_02051548->f464 += data_ov000_0205154c->steps;
    TensouOam(0);
    TensouOam(1);
    deleteObjCharDataInVBlank();
}
