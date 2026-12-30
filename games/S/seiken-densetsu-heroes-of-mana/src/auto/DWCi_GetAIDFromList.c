#include "m2c.h"

void *DWCi_GetMatchWork();                        /* extern */

u8 DWCi_GetAIDFromList(void) {
    s32 var_r5;
    u8 var_r6;

    var_r6 = 0;
loop_1:
    var_r5 = 0;
    if ((s32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x14) >= 0) {
    loop_2:
        if (var_r6 != M2C_FIELD((DWCi_GetMatchWork() + var_r5), u8 *, 0x2D0)) {
            var_r5 += 1;
            if (var_r5 <= (s32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x14)) {
                goto loop_2;
            }
        }
    }
    if (var_r5 <= (s32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0x14)) {
        var_r6 += 1;
        if ((u32) var_r6 < 0x20U) {
            goto loop_1;
        }
    }
    return var_r6;
}
