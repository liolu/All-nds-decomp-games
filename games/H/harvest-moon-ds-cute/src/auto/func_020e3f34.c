#include "m2c.h"

M2C_UNK func_0211959c(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_022cbd38;

void func_020e3f34(void *arg0) {
    s32 var_r6;
    void *var_r7;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x2D2) <= 0) {
        return;
    }
    var_r7 = arg0;
    do {
        func_0211959c(&data_022cbd38, 0, 0, var_r7, 0);
        var_r6 += 1;
        var_r7 += 0x2C;
    } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x2D2));
}
