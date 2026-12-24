#include "m2c.h"

M2C_UNK func_020dbb5c(); /* extern */
extern M2C_UNK func_0208f95c;

void func_0208f8e4(s32 arg0) {
    s16 var_r11;
    s16 var_r8;
    s32 var_r9;
    void *var_r10;

    var_r9  = arg0 + 0x70;
    var_r11 = 1;
    do {
        var_r8  = 3;
        var_r10 = var_r9 + 0x54;
    loop_2:
        M2C_FIELD(var_r10, s8 *, 0x10) = 0;
        func_020dbb5c(M2C_FIELD(var_r10, s32 *, 0x14), 8, 8, &func_0208f95c);
        M2C_FIELD(var_r10, s32 *, 0x14) = 0;
        M2C_FIELD(var_r10, s32 *, 0x18) = 0;
        M2C_FIELD(var_r10, s32 *, 0x1C) = 0;
        var_r10 -= 0x1C;
        var_r8 -= 1;
        if ((s32) var_r8 >= 0) {
            goto loop_2;
        }
        var_r9 -= 0x70;
        var_r11 -= 1;
    } while ((s32) var_r11 >= 0);
}
