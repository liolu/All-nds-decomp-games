#include "m2c.h"

void *DWCi_GetMatchWork();

u8 DWCi_GetAIDFromList(void) {
    s32 i;
    u8 aid;

    aid = 0;
loop_1:
    i = 0;
    if ((s32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x14) >= 0) {
    loop_2:
        if (aid != M2C_FIELD((DWCi_GetMatchWork() + i), u8 *, 0x2D0)) {
            i += 1;
            if (i <= M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x14)) {
                goto loop_2;
            }
        }
    }
    if (i <= M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x14)) {
        aid += 1;
        if ((u32) aid < 0x20U) {
            goto loop_1;
        }
    }
    return aid;
}
