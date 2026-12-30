/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vector3;

extern DisplayWork *gDisplay;
extern MessageSystem *gMessage;
extern Vector3 sAnaLoopUpVec;
extern u8 sHighLightPalette[];
extern TrsRequestWork gTrsRequests;

void AnimationAllMap_Object(s32);
void AreaMapRoll(void);
s32 CallOtherPersonProgramOnStandAlone(s32, s32, s32);
s32 CallTrsForMainLoop(void);
void CameraFlowAfterObject(void);
void ChangeNikoOrRace(void);
void ClearPolWork(void);
void ClearPolWorkOne(s32);
void ClearTensouOam(s32);
void ComIcomPut(void *, s32, s32, s32);
void CutAndMakePolygonType(s32);
void DrawModelType(s32, s32);
void ExtObjPaletteTrans(void);
void FlyArmAllAnime(void);
void FlyArmAllPut(void);
void G2x_ChangeBlendBrightness_(void *, s32);
void G3X_Reset(void);
void G3X_ResetMtxStack(void);
void G3X_SetToonTable(void *);
void G3_LoadMtx43(void *);
void G3i_LookAt_(void *, Vector3 *, Vector3 *, s32, void *);
void GetKeyAndTouch(void);
s32 GetRnd(void);
s8 GetSenkyou(s32);
void GoAikyoEffect(void);
void HighLightUpDown(void);
void MakeHouseAndUnitInShip(void);
void MakeIconSetScreenOnVBlank(void);
s32 MapScrolByKey(void);
void MoveActionAllP_Obj(void);
void MoveChangeLookPos(void);
void MoveColorRoll(void);
void MovePartysIconInAreaMapByMapXY(void);
void MoveScreenRGB_Aengine(void);
void MoveScriptAlphaChgAll(void);
void MoveViewPoint(void);
void NoAnimeObjIncCount(void);
void NoAnimeObjPutSync(void);
void ObjConsiderAll(void);
void ObjPaletteTrans(void);
s32 PM_GetLCDPower(void);
void PM_SetLCDPower(s32);
void PutNowCurSorIn3D(void);
void PutOrderingInitialize(void);
void PutTargetOnCameraObj(void);
void PutTimerOnScreen(void);
s32 ScenarioScriptMove(void);
void SetCameraPoint(void);
void SetCheckMtx(void);
void SetClearShipSortieTiming(void);
void SetHataXYfor3D(void);
void SetTouchPosThere(void);
void ShakeControl(void);
void SyncPutMessageOneChar(s32);
void TensouOam(s32);
void TexPaletteTrans(void);
void TransTex2Vram(void);
void TrsModeSet(s32, s32);
void VBlankIntrWaitInGame(void);
s32 WM_GetLinkLevel(void);
void WindowVramUpdate(void);
void animationAllP_Obj(s32);
void changePutObjByRect(void);
void chgUpDownIconBrightBengine(void);
void deleteObjCharDataInVBlank(void);
void deleteTexByBefore(void);
void Units_TickSlotCooldowns(void);
void AikyoEffect_FlushVram(s32);
void AikyoEffect_DrawAndUpdateAll(s32);
void iconCommandEffect(void);
void panelOpenRoutine(void);
void putAllMap_Object(void);
void putAllP_Obj(void);
void putKisekiToDistance(void);
void winBGscrolControl(void);

s32 onceLoopOnAna(s32 inputEnabled, s32 anim, s32 flags) {
    Vector3 up;
    Vector3 target;
    s32 drawTerrain;
    s32 drawObjects;
    s32 brightness;

    if (flags & 2) {
        flags |= 0x30000;
    }
    gBattle->flags = flags;
    GetKeyAndTouch();
    if (!gBattle->effectUpdateBusy) {
        if (((*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
            panelOpenRoutine();
            if (gBattle->inputMode == 2) {
                gBattle->uiRebuildRequest = 3;
            }
        }
    } else if (((*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 0 && PM_GetLCDPower() == 0) {
        PM_SetLCDPower(1);
    }
    SetClearShipSortieTiming();
    Units_TickSlotCooldowns();
    if (inputEnabled != 0) {
        if (gBattle->unk_24_9 != 0) {
            gBattle->unk_24_9 -= 1;
        }
        if (gBattle->unk_24_9 == 0 && !gBattle->tutorialMode && !gBattle->eventRunning && !gBattle->godBeastCalling) {
            if (gBattle->touchMode != 2 && !gBattle->isMultiplayer && (gDisplay->keysPressed & 8)) {
                CallOtherPersonProgramOnStandAlone(0, 1, 1);
            }
            if (gDisplay->keysPressed & 0x400) {
                ChangeNikoOrRace();
            }
        }
    }
    gBattle->unk_10_31 = 0;
    if (!gBattle->unk_14_0 && !gBattle->godBeastCalling && inputEnabled != 0 && !gMessage->win0Printing &&
        !gMessage->win1Printing && !gBattle->eventRunning) {
        iconCommandEffect();
    }
    G3X_Reset();
    G3X_ResetMtxStack();
    G3X_SetToonTable(sHighLightPalette);
    MoveViewPoint();
    if (!gBattle->eventRunning && !gBattle->godBeastCalling && inputEnabled != 0 && !(gDisplay->keysHeld & 0xFFFFFC0D)) {
        if (gBattle->yawFrames == 0) {
            if (gDisplay->keysPressed & 0x100) {
                gBattle->yawTarget = gBattle->cameraYaw - 300;
                if (gBattle->yawTarget < 0) {
                    gBattle->yawTarget += 1200;
                }
                gBattle->yawFrames = 32;
            }
            if (gDisplay->keysPressed & 0x200) {
                gBattle->yawTarget = gBattle->cameraYaw + 300;
                if (gBattle->yawTarget >= 1200) {
                    gBattle->yawTarget -= 1200;
                }
                gBattle->yawFrames = 32;
            }
        }
        gBattle->unk_10_31 |= MapScrolByKey();
    }
    MoveChangeLookPos();
    SetCameraPoint();
    SetCheckMtx();
    if (gBattle->unk_10_31) {
        if (flags & 8) {
            ClearPolWork();
            CutAndMakePolygonType(1);
        }
        gBattle->roll      = 1;
        gBattle->unk_10_31 = 0;
    }
    changePutObjByRect();
    deleteTexByBefore();
    animationAllP_Obj(anim);
    AnimationAllMap_Object(anim);
    FlyArmAllAnime();
    ClearPolWorkOne(0);
    CutAndMakePolygonType(0);
    up       = sAnaLoopUpVec;
    target.x = gBattle->cameraTargetX;
    target.y = gBattle->cameraTargetY;
    target.z = gBattle->cameraTargetZ;
    if (gBattle->shaking) {
        target.x += (GetRnd() & 0x7FF) - 0x3FF;
    }
    G3i_LookAt_(gBattle->cameraPosX_arr, &up, &target, 1, gBattle->mtx);
    *(volatile u32 *) REG_LIGHT_VECTOR_ADDR = 0x2D8B6127;
    *(volatile u32 *) REG_LIGHT_COLOR_ADDR  = 0x7FFF;
    *(volatile u32 *) REG_MTX_MODE_ADDR     = 2;
    *(volatile u32 *) REG_MTX_PUSH_ADDR     = 0;
    G3_LoadMtx43(gBattle->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    drawTerrain = flags & 1;
    if (drawTerrain) {
        DrawModelType(1, 1);
    }
    drawObjects = flags & 4;
    if (drawObjects) {
        DrawModelType(0, 1);
    }
    G3_LoadMtx43(gBattle->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    if (drawTerrain) {
        DrawModelType(1, 0);
    }
    if (drawObjects) {
        DrawModelType(0, 0);
    }
    G3_LoadMtx43(gBattle->mtx);
    PutOrderingInitialize();
    if (drawObjects) {
        putAllP_Obj();
        putAllMap_Object();
    }
    SetHataXYfor3D();
    FlyArmAllPut();
    AikyoEffect_DrawAndUpdateAll(1);
    *(volatile u32 *) REG_SWAP_BUFFERS_ADDR = 3;
    ShakeControl();
    NoAnimeObjIncCount();
    SyncPutMessageOneChar(0);
    SyncPutMessageOneChar(1);
    MoveScriptAlphaChgAll();
    if (anim & 1) {
        MoveActionAllP_Obj();
        MakeHouseAndUnitInShip();
    }
    if ((flags & 0x20) && ScenarioScriptMove() == 0) {
        return 0;
    }
    CameraFlowAfterObject();
    if (!gBattle->isMultiplayer || !gBattle->isChild) {
        ObjConsiderAll();
    }
    if (gBattle->isMultiplayer && !gBattle->linkError) {
        if (WM_GetLinkLevel() == 0) {
            gBattle->linkLostFrames++;
            if (gBattle->linkLostFrames >= 5) {
                gBattle->linkError = 1;
            }
        } else {
            gBattle->linkLostFrames = 0;
        }
    }
    if (CallTrsForMainLoop() == 0 || gBattle->linkError) {
        if (gBattle->vsPhase != 8 && gBattle->vsPhase != 7) {
            gBattle->linkError = 0;
            TrsModeSet(7, 1);
            ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
            gBattle->unk_10_27 = 1;
            return 0;
        }
        gBattle->linkError = 0;
    }
    if ((u32) (gBattle->vsPhase - 7) <= 1) {
        if (CallOtherPersonProgramOnStandAlone(0x13, gBattle->fadedInScreens, 1) == 0) {
            return 0;
        }
        if (gBattle->isMultiplayer) {
            gBattle->eventRunning = 1;
        }
    }
    if (gBattle->requestedScreen != 0) {
        VBlankIntrWaitInGame();
        if (CallOtherPersonProgramOnStandAlone(gBattle->requestedScreen, gBattle->fadedInScreens, 1) == 0) {
            return 0;
        }
        gBattle->requestedScreen = 0;
    }
    SetTouchPosThere();
    PutTargetOnCameraObj();
    PutTimerOnScreen();
    GoAikyoEffect();
    VBlankIntrWaitInGame();
    if (!gBattle->missionOverShown) {
        brightness = (gDisplay->frameCount & 0x1F) - 15;
        if (brightness < 0) {
            brightness = -brightness;
        }
        G2x_ChangeBlendBrightness_((void *) REG_BLDCNT_ADDR, brightness);
        G2x_ChangeBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, brightness);
    }
    if (gBattle->unk_10_27) {
        return 0;
    }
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
    MakeIconSetScreenOnVBlank();
    if (!gBattle->isMultiplayer || ((*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) != 1) {
        winBGscrolControl();
    }
    WindowVramUpdate();
    HighLightUpDown();
    ComIcomPut(&gBattle->icons_arr_[0], -0x80, 0x180, 0);
    ComIcomPut(&gBattle->icons_arr_[1], -0x80, 0x180, 0);
    ComIcomPut(&gBattle->icons_arr_[2], -0x80, 0x180, 0);
    ComIcomPut(&gBattle->icons_arr_[3], -0x80, 0x180, 0x100);
    NoAnimeObjPutSync();
    gDisplay->frameCount++;
    gBattle->shadowPulse += gDisplay->frameStep;
    if (flags & 0x10) {
        TensouOam(0);
    } else {
        ClearTensouOam(0);
    }
    if (flags & 0x20000) {
        TensouOam(1);
    } else {
        ClearTensouOam(1);
    }
    if (gBattle->unk_14_0) {
        gBattle->unk_14_0 = 0;
    }
    MoveScreenRGB_Aengine();
    deleteObjCharDataInVBlank();
    chgUpDownIconBrightBengine();
    MoveColorRoll();
    return 1;
}
