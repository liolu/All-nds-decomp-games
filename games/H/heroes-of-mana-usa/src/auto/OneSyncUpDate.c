/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef volatile u32 vu32;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32;

extern DisplayWork *gDisplay;
extern Vec32 sSyncCameraVec;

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
void G3i_LookAt_(void *eye, Vec32 *up, Vec32 *target, s32 flag, void *mtx);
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
    Vec32 up;
    Vec32 target;

    G3X_Reset();
    G3X_ResetMtxStack();
    MoveViewPoint();
    MoveChangeLookPos();
    SetCameraPoint();
    SetCheckMtx();
    if (gBattle->unk_10_31) {
        ClearPolWork();
        CutAndMakePolygonType(1);
        changePutObjByRect();
        gBattle->roll      = 1;
        gBattle->unk_10_31 = 0;
    }
    changePutObjByRect();
    deleteTexByBefore();
    animationAllP_Obj(1);
    AnimationAllMap_Object(1);
    FlyArmAllAnime();
    ClearPolWorkOne(0);
    CutAndMakePolygonType(0);
    up       = sSyncCameraVec;
    target.x = gBattle->cameraTargetX;
    target.y = gBattle->cameraTargetY;
    target.z = gBattle->cameraTargetZ;
    if (gBattle->shaking) {
        target.x += (GetRnd() & 0x7FF) - 0x3FF;
    }
    G3i_LookAt_(&gBattle->cameraPosX, &up, &target, 1, gBattle->mtx);
    *(vu32 *) REG_LIGHT_VECTOR_ADDR = 0x2D8B6127;
    *(vu32 *) REG_LIGHT_COLOR_ADDR  = 0x7FFF;
    *(vu32 *) REG_MTX_MODE_ADDR     = 2;
    *(vu32 *) REG_MTX_PUSH_ADDR     = 0;
    G3_LoadMtx43(gBattle->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    DrawModelType(1, 0);
    DrawModelType(0, 0);
    G3_LoadMtx43(gBattle->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    DrawModelType(1, 1);
    DrawModelType(0, 1);
    G3_LoadMtx43(gBattle->mtx);
    PutOrderingInitialize();
    putAllP_Obj();
    putAllMap_Object();
    SetHataXYfor3D();
    FlyArmAllPut();
    AikyoEffect_DrawAndUpdateAll(1);
    *(vu32 *) REG_SWAP_BUFFERS_ADDR = 3;
    NoAnimeObjIncCount();
    SyncPutMessageOneChar(0);
    SyncPutMessageOneChar(1);
    CameraFlowAfterObject();
    if (!gBattle->isMultiplayer || !gBattle->isChild) {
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
    gBattle->battleBalance = GetSenkyou(gBattle->mapNo_u16);
    if (gBattle->roll) {
        AreaMapRoll();
        MovePartysIconInAreaMapByMapXY();
        gBattle->roll = 0;
    }
    ComIcomPut(&gBattle->icons, -0x80, 0x180, 0);
    ComIcomPut(&gBattle->touchIcon, -0x80, 0x180, 0);
    ComIcomPut(&gBattle->cameraIcon, -0x80, 0x180, 0);
    NoAnimeObjPutSync();
    gDisplay->frameCount++;
    gBattle->shadowPulse += gDisplay->frameStep;
    TensouOam(0);
    TensouOam(1);
    deleteObjCharDataInVBlank();
}
