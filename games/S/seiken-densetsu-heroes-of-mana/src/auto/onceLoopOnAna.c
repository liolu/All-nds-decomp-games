/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u32 w0;
    u32 r4_0 : 17;
    u32 b4_17 : 1;
    u32 r4_18 : 1;
    u32 req : 7;
    u32 r4_27 : 6;
    u32 r8_0 : 7;
    u32 b8_7 : 1;
    u32 r8_8 : 24;
    u32 wc;
    u32 b10_0 : 1;
    u32 r10_1 : 1;
    u32 mode : 4;
    u32 f10_6 : 4;
    u32 r10_10 : 17;
    u32 b10_27 : 1;
    u32 b10_28 : 1;
    u32 b10_29 : 1;
    u32 r10_30 : 1;
    u32 b10_31 : 1;
    u32 b14_0 : 1;
    u32 r14_1 : 14;
    u32 f14_15 : 5;
    u32 r14_20 : 12;
    u32 f18_0 : 2;
    u32 r18_2 : 7;
    u32 f18_9 : 8;
    u32 r18_17 : 15;
    u32 w1c;
    u32 r20_0 : 13;
    u32 b20_13 : 1;
    u32 r20_14 : 3;
    u32 b20_17 : 1;
    u32 r20_18 : 14;
    u32 r24_0 : 8;
    u32 b24_8 : 1;
    u32 f24_9 : 4;
    u32 r24_13 : 19;
    u8 p28[0x30 - 0x28];
    s32 flags;
    u8 p34[0xd0 - 0x34];
    u32 rd0_0 : 9;
    u32 bd0_9 : 1;
    u32 rd0_10 : 22;
    u8 pd4[0x1b4 - 0xd4];
    Vec cam;
    u8 p1c0[0x1dc - 0x1c0];
    s8 senkyou;
    u8 p1dd[0x1e0 - 0x1dd];
    s32 rot;
    u8 p1e4[0x20c - 0x1e4];
    s32 rotTo;
    s32 rotCnt;
    u8 p214[0x258 - 0x214];
    u16 h258;
    u8 p25a[0x25e - 0x25a];
    u16 h25e;
    u8 p260[0x29c - 0x260];
    u8 mtx[0x2f8 - 0x29c];
    u8 look[0x464 - 0x2f8];
    s32 w464;
    u8 p468[0x78c - 0x468];
    s32 icon[4];
    u8 p79c[0x7a8 - 0x79c];
    u32 b7a8_0 : 1;
    u32 r7a8_1 : 31;
} W;

typedef struct {
    u8 p0[0x146];
    u16 trg;
    u16 cont;
    u8 p14a[0x14c - 0x14a];
    s32 cnt;
    u8 p150[0xaf4 - 0x150];
    s32 af4;
} GS;

typedef struct {
    u8 p0[0x44];
    u32 r44_0 : 3;
    u32 b44_3 : 1;
    u32 r44_4 : 28;
    u8 p48[0x114 - 0x48];
    u32 r114_0 : 3;
    u32 b114_3 : 1;
    u32 r114_4 : 28;
} G50;

typedef struct {
    u8 p0[0x10];
    void (*fn)(void);
} Trs;

typedef struct {
    u8 p0[0xf44];
    Trs *trs;
} B54;

extern W *data_ov000_0204d468;
extern GS *data_ov000_0204d46c;
extern G50 *data_ov000_0204d470;
extern Vec data_ov003_020a1214;
extern u8 data_ov003_020a234c[];
extern B54 data_ov003_020b1388;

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
void G3i_LookAt_(void *, Vec *, Vec *, s32, void *);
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

s32 onceLoopOnAna(s32 on, s32 anim, s32 flags) {
    Vec up;
    Vec cam;
    s32 m1;
    s32 m4;
    s32 br;

    if (flags & 2) {
        flags |= 0x30000;
    }
    data_ov000_0204d468->flags = flags;
    GetKeyAndTouch();
    if (!data_ov000_0204d468->b8_7) {
        if (((*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) == 1) {
            panelOpenRoutine();
            if (data_ov000_0204d468->f18_9 == 2) {
                data_ov000_0204d468->f14_15 = 3;
            }
        }
    } else if (((*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) == 0 && PM_GetLCDPower() == 0) {
        PM_SetLCDPower(1);
    }
    SetClearShipSortieTiming();
    Units_TickSlotCooldowns();
    if (on != 0) {
        if (data_ov000_0204d468->f24_9 != 0) {
            data_ov000_0204d468->f24_9 = data_ov000_0204d468->f24_9 - 1;
        }
        if (data_ov000_0204d468->f24_9 == 0 && !data_ov000_0204d468->b20_13 && !data_ov000_0204d468->b24_8 &&
            !data_ov000_0204d468->b4_17) {
            if (data_ov000_0204d468->f10_6 != 2 && !data_ov000_0204d468->b10_29 && (data_ov000_0204d46c->trg & 8)) {
                CallOtherPersonProgramOnStandAlone(0, 1, 1);
            }
            if (data_ov000_0204d46c->trg & 0x400) {
                ChangeNikoOrRace();
            }
        }
    }
    data_ov000_0204d468->b10_31 = 0;
    if (!data_ov000_0204d468->b14_0 && !data_ov000_0204d468->b4_17 && on != 0 && !data_ov000_0204d470->b44_3 &&
        !data_ov000_0204d470->b114_3 && !data_ov000_0204d468->b24_8) {
        iconCommandEffect();
    }
    G3X_Reset();
    G3X_ResetMtxStack();
    G3X_SetToonTable(data_ov003_020a234c);
    MoveViewPoint();
    if (!data_ov000_0204d468->b24_8 && !data_ov000_0204d468->b4_17 && on != 0 && !(data_ov000_0204d46c->cont & 0xFFFFFC0D)) {
        if (data_ov000_0204d468->rotCnt == 0) {
            if (data_ov000_0204d46c->trg & 0x100) {
                data_ov000_0204d468->rotTo = data_ov000_0204d468->rot - 300;
                if (data_ov000_0204d468->rotTo < 0) {
                    data_ov000_0204d468->rotTo += 1200;
                }
                data_ov000_0204d468->rotCnt = 32;
            }
            if (data_ov000_0204d46c->trg & 0x200) {
                data_ov000_0204d468->rotTo = data_ov000_0204d468->rot + 300;
                if (data_ov000_0204d468->rotTo >= 1200) {
                    data_ov000_0204d468->rotTo -= 1200;
                }
                data_ov000_0204d468->rotCnt = 32;
            }
        }
        data_ov000_0204d468->b10_31 |= MapScrolByKey();
    }
    MoveChangeLookPos();
    SetCameraPoint();
    SetCheckMtx();
    if (data_ov000_0204d468->b10_31) {
        if (flags & 8) {
            ClearPolWork();
            CutAndMakePolygonType(1);
        }
        data_ov000_0204d468->b7a8_0 = 1;
        data_ov000_0204d468->b10_31 = 0;
    }
    changePutObjByRect();
    deleteTexByBefore();
    animationAllP_Obj(anim);
    AnimationAllMap_Object(anim);
    FlyArmAllAnime();
    ClearPolWorkOne(0);
    CutAndMakePolygonType(0);
    up    = data_ov003_020a1214;
    cam.x = data_ov000_0204d468->cam.x;
    cam.y = data_ov000_0204d468->cam.y;
    cam.z = data_ov000_0204d468->cam.z;
    if (data_ov000_0204d468->bd0_9) {
        cam.x += (GetRnd() & 0x7FF) - 0x3FF;
    }
    G3i_LookAt_(data_ov000_0204d468->look, &up, &cam, 1, data_ov000_0204d468->mtx);
    *(volatile u32 *) 0x040004C8 = 0x2D8B6127;
    *(volatile u32 *) 0x040004CC = 0x7FFF;
    *(volatile u32 *) 0x04000440 = 2;
    *(volatile u32 *) 0x04000444 = 0;
    G3_LoadMtx43(data_ov000_0204d468->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    m1 = flags & 1;
    if (m1) {
        DrawModelType(1, 1);
    }
    m4 = flags & 4;
    if (m4) {
        DrawModelType(0, 1);
    }
    G3_LoadMtx43(data_ov000_0204d468->mtx);
    PutNowCurSorIn3D();
    putKisekiToDistance();
    if (m1) {
        DrawModelType(1, 0);
    }
    if (m4) {
        DrawModelType(0, 0);
    }
    G3_LoadMtx43(data_ov000_0204d468->mtx);
    PutOrderingInitialize();
    if (m4) {
        putAllP_Obj();
        putAllMap_Object();
    }
    SetHataXYfor3D();
    FlyArmAllPut();
    AikyoEffect_DrawAndUpdateAll(1);
    *(volatile u32 *) 0x04000540 = 3;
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
    if (!data_ov000_0204d468->b10_29 || !data_ov000_0204d468->b10_28) {
        ObjConsiderAll();
    }
    if (data_ov000_0204d468->b10_29 && !data_ov000_0204d468->b10_0) {
        if (WM_GetLinkLevel() == 0) {
            data_ov000_0204d468->h25e++;
            if (data_ov000_0204d468->h25e >= 5) {
                data_ov000_0204d468->b10_0 = 1;
            }
        } else {
            data_ov000_0204d468->h25e = 0;
        }
    }
    if (CallTrsForMainLoop() == 0 || data_ov000_0204d468->b10_0) {
        if (data_ov000_0204d468->mode != 8 && data_ov000_0204d468->mode != 7) {
            data_ov000_0204d468->b10_0 = 0;
            TrsModeSet(7, 1);
            data_ov003_020b1388.trs->fn();
            data_ov000_0204d468->b10_27 = 1;
            return 0;
        }
        data_ov000_0204d468->b10_0 = 0;
    }
    if ((u32) (data_ov000_0204d468->mode - 7) <= 1) {
        if (CallOtherPersonProgramOnStandAlone(0x13, data_ov000_0204d468->f18_0, 1) == 0) {
            return 0;
        }
        if (data_ov000_0204d468->b10_29) {
            data_ov000_0204d468->b24_8 = 1;
        }
    }
    if (data_ov000_0204d468->req != 0) {
        VBlankIntrWaitInGame();
        if (CallOtherPersonProgramOnStandAlone(data_ov000_0204d468->req, data_ov000_0204d468->f18_0, 1) == 0) {
            return 0;
        }
        data_ov000_0204d468->req = 0;
    }
    SetTouchPosThere();
    PutTargetOnCameraObj();
    PutTimerOnScreen();
    GoAikyoEffect();
    VBlankIntrWaitInGame();
    if (!data_ov000_0204d468->b20_17) {
        br = (data_ov000_0204d46c->cnt & 0x1F) - 15;
        if (br < 0) {
            br = -br;
        }
        G2x_ChangeBlendBrightness_((void *) 0x04000050, br);
        G2x_ChangeBlendBrightness_((void *) 0x04001050, br);
    }
    if (data_ov000_0204d468->b10_27) {
        return 0;
    }
    TransTex2Vram();
    TexPaletteTrans();
    AikyoEffect_FlushVram(1);
    ExtObjPaletteTrans();
    ObjPaletteTrans();
    data_ov000_0204d468->senkyou = GetSenkyou(data_ov000_0204d468->h258);
    if (data_ov000_0204d468->b7a8_0) {
        AreaMapRoll();
        MovePartysIconInAreaMapByMapXY();
        data_ov000_0204d468->b7a8_0 = 0;
    }
    MakeIconSetScreenOnVBlank();
    if (!data_ov000_0204d468->b10_29 || ((*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) != 1) {
        winBGscrolControl();
    }
    WindowVramUpdate();
    HighLightUpDown();
    ComIcomPut(&data_ov000_0204d468->icon[0], -0x80, 0x180, 0);
    ComIcomPut(&data_ov000_0204d468->icon[1], -0x80, 0x180, 0);
    ComIcomPut(&data_ov000_0204d468->icon[2], -0x80, 0x180, 0);
    ComIcomPut(&data_ov000_0204d468->icon[3], -0x80, 0x180, 0x100);
    NoAnimeObjPutSync();
    data_ov000_0204d46c->cnt++;
    data_ov000_0204d468->w464 += data_ov000_0204d46c->af4;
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
    if (data_ov000_0204d468->b14_0) {
        data_ov000_0204d468->b14_0 = 0;
    }
    MoveScreenRGB_Aengine();
    deleteObjCharDataInVBlank();
    chgUpDownIconBrightBengine();
    MoveColorRoll();
    return 1;
}
