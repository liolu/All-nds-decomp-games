#include "m2c.h"

s32 KeyingColorKey_GetDuration(s32);                       /* extern */

s32 KeyingColorCurveData_GetFrameCount(void *arg0) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4 = 0;
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0) {
        var_r6 = 0;
        do {
            var_r4 += KeyingColorKey_GetDuration(M2C_FIELD(arg0, s32 *, 0xC) + var_r6);
            var_r5 += 1;
            var_r6 += 0xC;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 8));
    }
    return var_r4;
}
