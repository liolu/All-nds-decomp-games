#include "m2c.h"

s32 MIi_CpuClear16(s32, s32, s32);
u16 *G2_GetBG0ScrPtr();
s32 G2_GetBG0CharPtr();

void Event_InitCreditsBg(void) {
    s32 i;
    u16 *screenPtr;
    u16 tileNo;

    screenPtr = G2_GetBG0ScrPtr();
    tileNo    = 0;
    i         = 0;
    do {
        i += 1;
        *screenPtr = tileNo;
        screenPtr  = (void *) ((u8 *) (u8 *) screenPtr + 2);
        tileNo += 1;
    } while (i < 0x400);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x8000);
}
