/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

s32 GX_HBlankIntr(s32);
s32 GX_VBlankIntr(s32);
s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);
s32 OS_SetIrqFunction(s32, s32 *);
s32 TP_RequestSetStabilityAsync(s32, s32);
s32 TP_WaitBusy(s32);
s32 OS_Terminate();
s32 TP_RequestAutoSamplingStartAsync(s32, s32, s32, s32);
s32 TP_CheckBusy(s32);
s32 ana_ReadKey(s32, u16);
extern s32 Sys_VBlankInterrupt;
extern s32 HBlankIntr;

void ana_InitCommon(void) {
    u16 savedIme;

    OS_DisableIrqMask(3);
    OS_SetIrqFunction(1, &Sys_VBlankInterrupt);
    OS_SetIrqFunction(2, &HBlankIntr);
    OS_EnableIrqMask(0x40003);
    savedIme              = *(u16 *) REG_IME_ADDR;
    *(u16 *) REG_IME_ADDR = 1;
    ana_ReadKey(1, savedIme);
    GX_VBlankIntr(1);
    GX_HBlankIntr(1);
    TP_RequestSetStabilityAsync(7, 0x1E);
    TP_WaitBusy(8);
    if (TP_CheckBusy(8) != 0) {
        OS_Terminate();
    }
    TP_RequestAutoSamplingStartAsync(0, 4, gLowLevelWork.lowLevel, 5);
    TP_WaitBusy(2);
    if (TP_CheckBusy(2) != 0) {
        OS_Terminate();
    }
}
