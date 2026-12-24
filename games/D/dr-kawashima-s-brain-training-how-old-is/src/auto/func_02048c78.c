#include "m2c.h"

s32 func_02048c78(void *arg0, void *arg1) {
    s32 var_lr;
    s32 var_r4;
    void *var_r0;
    void *var_r1;

    var_r0 = arg0;
    var_r1 = arg1;
    if (M2C_FIELD(var_r0, s32 *, 0) != M2C_FIELD(var_r1, s32 *, 0)) {
        return 0;
    }
    if (M2C_FIELD(var_r0, s8 *, 8) != M2C_FIELD(var_r1, s8 *, 8)) {
        return 0;
    }
    if (M2C_FIELD(var_r0, s8 *, 9) != M2C_FIELD(var_r1, s8 *, 9)) {
        return 0;
    }
    if (M2C_FIELD(var_r0, u8 *, 0xC) != M2C_FIELD(var_r1, u8 *, 0xC)) {
        return 0;
    }
    var_r4 = 0;
loop_9:
    var_lr = 0;
loop_10:
    if (M2C_FIELD((var_r0 + var_lr), u8 *, 0xD) != M2C_FIELD((var_r1 + var_lr), u8 *, 0xD)) {
        return 0;
    }
    var_lr += 1;
    if (var_lr >= 3) {
        var_r4 += 1;
        var_r1 += 3;
        var_r0 += 3;
        if (var_r4 >= 3) {
            return 1;
        }
        goto loop_9;
    }
    goto loop_10;
}
