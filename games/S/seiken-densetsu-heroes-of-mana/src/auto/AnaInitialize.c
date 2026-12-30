/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

s32 GX_DispOn();
s32 GXx_SetMasterBrightness_(s32, s32);
s32 MIi_CpuClear16(s32, s32, s32);
s32 VBlankIntrWait();
s32 ResetTexPalMap();

void AnaInitialize(void) {
    s32 changed;

    changed                    = 0;
    gBattle->mapOnBottomScreen = 0U;
    if (gBattle->mapOnBottomScreen != 0) {
        changed = 1;
    }
    *(u16 *) REG_POWCNT_ADDR = (*(u16 *) REG_POWCNT_ADDR & ~0x8000) | (changed << 0xF);
    gBattle->bit             = 0;
    gBattle->myNation        = 0;
    gBattle->mapNo           = 0;
    ResetTexPalMap();
    gBattle->isChild        = 0;
    gBattle->isMultiplayer  = 0;
    gBattle->linkOk         = 1;
    gBattle->fadedInScreens = 0;
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -0x10);
    GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, -0x10);
    OS_WaitVBlankIntr();
    GX_DispOn();
    *(s32 *) REG_DB_DISPCNT_ADDR |= 0x10000;
    MIi_CpuClear16(0, 0x06208000, 0x6000);
}