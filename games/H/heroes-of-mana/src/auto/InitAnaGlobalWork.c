/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

s32 GX_HBlankIntr(s32);
s32 GX_VBlankIntr(s32, u16);
s32 MIi_CpuClear16(s32, void *, s32);
s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);
void *OS_AllocFromHeap(s32, s32, s32);
s32 getIconObjAnimeData(s32);
s32 ReadAreaMapSiteMask();

void InitAnaGlobalWork(void) {
    u16 savedIme;
    void *battle;

    OS_DisableIrqMask(3);
    battle  = OS_AllocFromHeap(0, -1, 0x7B0);
    gBattle = battle;
    MIi_CpuClear16(0, battle, 0x7B0);
    gBattle->cameraUnit   = 0;
    gBattle->linkOk       = 1;
    gBattle->moveGrid     = OS_AllocFromHeap(0, -1, 0x1900);
    gBattle->iconObjData0 = getIconObjAnimeData(0);
    gBattle->iconObjData1 = getIconObjAnimeData(1);
    gBattle->iconObjData3 = getIconObjAnimeData(3);
    ReadAreaMapSiteMask();
    gBattle->auraMap  = OS_AllocFromHeap(0, -1, 0x1900);
    gBattle->auraMap2 = OS_AllocFromHeap(0, -1, 0x1900);
    MIi_CpuClear16(0, ((void *) gBattle->auraMap), 0x1900);
    MIi_CpuClear16(0, ((void *) gBattle->auraMap2), 0x1900);
    gBattle->scenarioNo       = -1;
    gBattle->scriptEnded      = 0;
    gBattle->nextScenarioNo   = -1;
    gBattle->eventTimer       = 0;
    gBattle->deathCheckNo     = 0;
    gBattle->deathCount       = 0;
    gBattle->deathCharNo      = 0;
    gBattle->mode_D0_13       = 5;
    gBattle->godBeastCallback = 0;
    gBattle->scriptStack      = OS_AllocFromHeap(0, -1, 0x1400);
    MIi_CpuClear16(0, ((void *) gBattle->scriptStack), 0x1400);
    OS_EnableIrqMask(0x40003);
    savedIme              = *(u16 *) REG_IME_ADDR;
    *(u16 *) REG_IME_ADDR = 1;
    GX_VBlankIntr(1, savedIme);
    GX_HBlankIntr(1);
}
