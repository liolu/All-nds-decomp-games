/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"
#include "ov000.h"

typedef struct {
    u8 unk_0[0x3e];
    u8 b3e;
} IconSprite;
void Ana_TPRecvCallback(void);
void AikyoEffect_HideAll(void);
void AikyoEffect_ShowAll(void);
void TP_SetCallback(void *);
void CloseNowInputScMode(void);
void deleteUPDOWNIcon(void);
void deleteCompasIcon(void);
void DeleteWirelessIcon(void);
void deleteComObj(void *);
void ResetUnitSelect(void);
void DeleteNoAnimeObj(void);
void GX_SetBankForBG(s32);
void GX_SetBankForOBJ(s32);
void GX_SetBankForTexPltt(s32);
void GX_SetGraphicsMode(u32, u32, u32);
void SetPaletteDataToVram(void *, s32);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
IconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
void PutWirelessLevel(void);
void GetKeyAndTouch(void);
void panelOpenRoutine(void);
s32 iconCommandEffect(void);
void MoveUnitAndAnime(s32, s32);
s32 ScenarioScriptMove(void);
void VBlankIntrWaitInGame(void);
void ComIcomPut(void *, s32, s32, s32);
void NoAnimeObjPutSync(void);
void TensouOam(s32);
void deleteObjCharDataInVBlank(void);
void deleteGetRECTIcon(void);
void PutChangeUpDownIcon(s32);
void PutCompasIcon(s32);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1F00) | (plane << 8);
}

static inline void SetBG1Priority(s32 map) {
    *(volatile u16 *) REG_BG1CNT_ADDR = (*(volatile u16 *) REG_BG1CNT_ADDR & ~3) | map;
}

static inline void BG1Mosaic(s32 on) {
    if (on) {
        *(volatile u16 *) REG_BG1CNT_ADDR |= 0x40;
    } else {
        *(volatile u16 *) REG_BG1CNT_ADDR &= ~0x40;
    }
}

static inline void SetBG0Priority(s32 map) {
    *(volatile u16 *) REG_BG0CNT_ADDR = (*(volatile u16 *) REG_BG0CNT_ADDR & ~3) | map;
}

static inline void SetShading(s32 s) {
    *(volatile u16 *) REG_DISP3DCNT_ADDR = (*(volatile u16 *) REG_DISP3DCNT_ADDR & ~(0x3000 | 2)) | (s << 1);
}

static inline void AntiAlias(s32 on) {
    if (on) {
        *(volatile u16 *) REG_DISP3DCNT_ADDR = (*(volatile u16 *) REG_DISP3DCNT_ADDR & ~0x3000) | 0x10;
    } else {
        *(volatile u16 *) REG_DISP3DCNT_ADDR &= ~(0x3000 | 0x10);
    }
}

static inline void BlendNone(void) {
    *(volatile u16 *) REG_BLDCNT_ADDR = 0;
}

void changeToModeOfGetSomeUNIT(void) {
    s32 result;
    s32 oldValue;
    s32 i;
    u16 *map;
    IconSprite *icon;

    oldValue = gBattle->b4_18;
    if (gBattle->b10_29) {
        AikyoEffect_HideAll();
    }
    if (!gBattle->b10_29) {
        gBattle->b4_18 = 1;
    }
    gBattle->b4_16 = 1;
    TP_SetCallback(Ana_TPRecvCallback);
    gDisplay->h14a = 1;
    CloseNowInputScMode();
    deleteUPDOWNIcon();
    deleteCompasIcon();
    DeleteWirelessIcon();
    deleteComObj(&gBattle->w794);
    gBattle->w794 = 0;
    ResetUnitSelect();
    DeleteNoAnimeObj();
    GX_SetBankForBG(0);
    GX_SetBankForOBJ(0);
    gDisplay->h154 &= ~0x10;
    SetVisiblePlane(gDisplay->h154);
    GX_SetBankForOBJ(0x40);
    GX_SetBankForBG(0x10);
    *(volatile u16 *) REG_BG1CNT_ADDR = (*(volatile u16 *) REG_BG1CNT_ADDR & 0x43) | 4;
    gBattle->p468                     = (u16 *) HW_BG_VRAM;
    gBattle->p46c                     = (void *) 0x06004000;
    gBattle->p470                     = (u8 *) HW_BG_PLTT;
    *(volatile u32 *) REG_BG1OFS_ADDR = 0;
    gMessage->f4c_3                   = 0;
    SetPaletteDataToVram(gBattle->p470 + (gMessage->f4c_3 << 5), 1);
    SetBG1Priority(0);
    BG1Mosaic(0);
    MIi_CpuClear16(0, gBattle->p46c, 0x6000);
    gDisplay->h154 |= 2;
    SetVisiblePlane(gDisplay->h154);
    map = gBattle->p468;
    for (i = 0; i < 0x300; i++) {
        *map++ = i;
    }
    icon = SetStatusIcon(0xFFB4, 0x1B, 0xE8, 0x80, gDisplay->h56c, 0, 0, gBattle->icon, gBattle->w12c, 0);
    icon->b3e |= 0x80;
    if (gBattle->b10_29) {
        gBattle->f7a8_3 = 0;
        PutWirelessLevel();
    }
    result          = 0;
    gBattle->f14_1  = 1;
    gDisplay->b138  = 1;
    gBattle->f504_0 = 0;
    gDisplay->n130  = 0;
    for (;;) {
        if (gBattle->b10_0) {
            break;
        }
        GetKeyAndTouch();
        if (((s32) (*(volatile u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1) {
            panelOpenRoutine();
        }
        if (gBattle->f504_0 == 2) {
            break;
        }
        for (i = 0; i < gDisplay->n130; i++) {
            MIi_CpuCopy16(&gDisplay->q[i], &gDisplay->cur, 8);
            gDisplay->w140 = gDisplay->b138 ^ gDisplay->cur.h4;
            gDisplay->b138 = gDisplay->cur.h4;
            gDisplay->w13c = gDisplay->b138;
            result         = iconCommandEffect();
            if (result == 1 || gBattle->f504_0 == 2) {
                break;
            }
        }
        if (result == 1) {
            break;
        }
        gDisplay->n130 = 0;
        if (gBattle->b10_29) {
            MoveUnitAndAnime(1, 0);
            ScenarioScriptMove();
        }
        if (!gBattle->b4_16) {
            break;
        }
        VBlankIntrWaitInGame();
        gDisplay->h154 |= 0x10;
        SetVisiblePlane(gDisplay->h154);
        ComIcomPut(gBattle->icon, -0x80, 0x180, 0);
        NoAnimeObjPutSync();
        gDisplay->cnt14c++;
        gBattle->w464 += gDisplay->af4;
        TensouOam(0);
        TensouOam(1);
        deleteObjCharDataInVBlank();
    }
    gBattle->b4_16 = 0;
    TP_SetCallback(NULL);
    deleteGetRECTIcon();
    DeleteWirelessIcon();
    if (gBattle->b10_29) {
        MoveUnitAndAnime(1, 0);
    }
    DeleteNoAnimeObj();
    VBlankIntrWaitInGame();
    ComIcomPut(gBattle->icon, -0x80, 0x180, 0);
    NoAnimeObjPutSync();
    gDisplay->cnt14c++;
    gBattle->w464 += gDisplay->af4;
    TensouOam(0);
    TensouOam(1);
    deleteObjCharDataInVBlank();
    GX_SetBankForTexPltt(0x20);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & 0xFFCFFFEF) | 0x10 | 0x200000;
    GX_SetBankForBG(0);
    GX_SetBankForOBJ(0);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x40);
    gDisplay->h154 &= ~2;
    SetVisiblePlane(gDisplay->h154);
    GX_SetGraphicsMode(1, 0, 1);
    gDisplay->h154 = 0x11;
    SetVisiblePlane(gDisplay->h154);
    SetBG0Priority(2);
    SetShading(1);
    AntiAlias(1);
    BlendNone();
    PutChangeUpDownIcon(0);
    PutCompasIcon(0);
    if (gBattle->b10_29) {
        gBattle->f7a8_3 = 7;
        PutWirelessLevel();
    }
    gBattle->f14_15 = 2;
    gBattle->f14_1  = 0;
    gDisplay->h14a  = 1;
    if (!gBattle->b10_29) {
        gBattle->b4_18 = oldValue;
    }
    if (gBattle->b10_29) {
        AikyoEffect_ShowAll();
    }
}
