/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u32 fadeScreens : 2;
    u32 putIcons : 1;
    u32 fadeIn : 1;
    u32 fullRestore : 1;
    u32 unk_0_5 : 27;
} ScreenRestoreFlags;

void ReadUnitLogic(u32);
s32 MakeOnePlane1bit(void);
void UncompressPlane(void *, void *, s32);
void GXx_SetMasterBrightness_(u32, s32);
void SiteRestoreMaskMap(void);
void ChangeGamenMode(void);
void SiteSwitching(u32);
void SetUpSenarioScript(s32);
void ana_InitVRAM(void);
void MakeGameScreenOn(void);
void SelectUnitInAreaMap(void);
s32 getOneSelUnit(void);
void SetNow3Dhata(u32);
void OneSyncUpDate(void);
void FadeInScreen(u32);
void PutIconInit(s32, s32);
void EndMessageScreenForDS(s32);
void InitMessageScreenForDS(s32);
void TouchWorkClear(void);

void MakeScreenAfterOverLay(ScreenRestoreFlags *flags) {
    u32 saved;
    s32 i;
    s32 selected;
    BattleState *battle;
    Unit *unit;

    if (gBattle->unk_14_20) {
        ReadUnitLogic(gBattle->isFreeBattle);
        if (gBattle->fogMapData != 0) {
            if (gBattle->fogMask == 0) {
                gBattle->fogMask = (void *) MakeOnePlane1bit();
            }
            UncompressPlane(gBattle->fogMapData, gBattle->fogMask, 0x1800);
        }
        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -0x10);
        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, -0x10);
        saved = gBattle->sel;
        if (gBattle->isMultiplayer) {
            SiteRestoreMaskMap();
        }
        ChangeGamenMode();
        SiteSwitching(saved);
        if (!gBattle->eventRunning) {
            gBattle->bgmPending = 1;
            gBattle->pendingBgm = gBattle->unk_4_4;
        }
        flags->fadeIn      = gBattle->eventRunning ^ 1;
        flags->fullRestore = 1;
        if (gBattle->scenarioNo != -1) {
            saved = gBattle->eventRunning;
            SetUpSenarioScript(gBattle->scenarioNo);
            gBattle->eventRunning = saved;
        }
    }
    *(u16 *) REG_POWCNT_ADDR = (*(u16 *) REG_POWCNT_ADDR & ~0x8000) | ((gBattle->mapOnBottomScreen != 0) << 0xF);
    ana_InitVRAM();
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -0x10);
    GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, -0x10);
    if (flags->fullRestore) {
        MakeGameScreenOn();
        SelectUnitInAreaMap();
        SiteSwitching(gBattle->sel);
        selected = getOneSelUnit();
        if (selected != -1) {
            gBattle->selectedUnit = selected;
            battle                = gBattle;
            if (!battle->eventRunning) {
                saved = battle->selectedUnit;
                unit  = &gUnits[saved];
                if (!unit->isShip || !battle->shipSelectDisabled) {
                    SetNow3Dhata(saved);
                }
            }
        }
        SiteRestoreMaskMap();
        i = 0;
        do {
            OneSyncUpDate();
            i += 1;
        } while (i < 0xA);
        if (flags->fadeIn) {
            FadeInScreen(flags->fadeScreens);
        }
        if (flags->putIcons == 1) {
            PutIconInit(gBattle->mapOnBottomScreen != 0, 0);
            gBattle->uiRebuildRequest = 2;
        }
    } else {
        SiteRestoreMaskMap();
    }
    EndMessageScreenForDS(0);
    EndMessageScreenForDS(1);
    InitMessageScreenForDS(0);
    InitMessageScreenForDS(1);
    gBattle->enteringShip = 0;
    gBattle->unk_4_3      = 0;
    TouchWorkClear();
}
