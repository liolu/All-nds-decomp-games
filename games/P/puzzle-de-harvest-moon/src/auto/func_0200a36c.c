#include "m2c.h"

void func_0200a36c(void *arg0) {
    M2C_UNK (*temp_r3)(s32, s32, s32);
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0 + 4;
    var_r4 = M2C_FIELD(arg0, u16 *, 0x1004) - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        temp_r3 = M2C_FIELD(var_r5, M2C_UNK(**)(s32, s32, s32), 0);
        if (temp_r3 != NULL) {
            temp_r3(M2C_FIELD(var_r5, s32 *, 4), M2C_FIELD(var_r5, s32 *, 8), M2C_FIELD(var_r5, s32 *, 0xC));
        }
        var_r5 += 0x10;
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
