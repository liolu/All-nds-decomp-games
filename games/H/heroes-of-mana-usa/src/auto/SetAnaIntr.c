/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

s32 GX_HBlankIntr(s32);
s32 GX_VBlankIntr(s32, u16);
s32 OS_DisableIrqMask(s32);
s32 OS_EnableIrqMask(s32);
s32 OS_SetIrqFunction(s32, s32 *);
extern s32 Sys_VBlankInterrupt;
extern s32 HBlankIntr;

void SetAnaIntr(void) {
    u16 savedIme;

    OS_DisableIrqMask(3);
    OS_SetIrqFunction(1, &Sys_VBlankInterrupt);
    OS_SetIrqFunction(2, &HBlankIntr);
    OS_EnableIrqMask(0x40003);
    savedIme              = *(u16 *) REG_IME_ADDR;
    *(u16 *) REG_IME_ADDR = 1;
    GX_VBlankIntr(1, savedIme);
    GX_HBlankIntr(1);
}
