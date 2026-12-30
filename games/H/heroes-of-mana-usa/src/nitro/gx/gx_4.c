#include "hwregs.h"
#include "m2c.h"

extern s16 sIsDispOn;
extern s16 sDispMode;

void GX_DispOff(void) {
    s32 control;

    control                   = *(s32 *) REG_DISPCNT_ADDR;
    sIsDispOn                 = 0;
    sDispMode                 = (s16) ((u32) (control & 0x30000) >> 0x10);
    *(s32 *) REG_DISPCNT_ADDR = control & ~0x30000;
}
