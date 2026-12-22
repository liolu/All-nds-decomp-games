/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020cf0cc(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x64);
    var_r3  = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x70) > temp_r2) {
        temp_r1                      = temp_r2 - 0xC;
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x70) = temp_r2;
        if (temp_r1 < 0) {
            M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        }
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x70);
        var_r3    = 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x68) >= temp_r2_2) {
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (temp_r2_2 - 1);
        }
    }
    temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r2_3 >= (s32) M2C_FIELD(arg0, s32 *, 0x70)) {
        temp_r2_4                    = temp_r2_3 + 1;
        M2C_FIELD(arg0, s32 *, 0x70) = temp_r2_4;
        M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (temp_r2_4 - 0xC);
        var_r3                       = 1;
    } else if (temp_r2_3 < (s32) M2C_FIELD(arg0, s32 *, 0x6C)) {
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_r2_3;
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (temp_r2_3 + 0xC);
        var_r3                       = 1;
    }
    return var_r3;
}
