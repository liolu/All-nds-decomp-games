#include "m2c.h"

s32 func_020a9534();                                /* extern */
extern s32 data_022bd3f0;

void func_020bccb8(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;
    void *temp_r1;

    temp_r4 = data_022bd3f0;
    if (temp_r4 == 0) {
        return;
    }
    var_r0 = func_020a9534();
    if (var_r0 == -1) {
        return;
    }
    if (var_r0 > 7) {
        var_r0 = 7;
    } else if (var_r0 < 0) {
        var_r0 = 0;
    }
    temp_r1                                         = temp_r4 + ((s32) (var_r0 << 0x18) >> 0x16);
    M2C_FIELD(temp_r1, s32 *, 0x64)                 = arg0;
    M2C_FIELD(temp_r1, s32 *, 0x84)                 = arg1;
    M2C_FIELD((temp_r4 + (s8) var_r0), s8 *, 0x1CA) = 4;
}
