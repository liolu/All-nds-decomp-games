/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_020aa0ac(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x208);
    if (temp_r1 >= 0) {
        M2C_FIELD((arg0 + (temp_r1 * 8)), s32 *, 0x14) = 0;
    }
    var_r2 = 0;
loop_3:
    if ((s32) M2C_FIELD((arg0 + (var_r2 * 8)), s32 *, 0x14) > 0) {
        M2C_FIELD(arg0, s32 *, 0x208) = var_r2;
        return 1;
    }
    var_r2 += 1;
    if (var_r2 >= 0xA) {
        M2C_FIELD(arg0, s32 *, 0x208) = -1;
        return 0;
    }
    goto loop_3;
}
