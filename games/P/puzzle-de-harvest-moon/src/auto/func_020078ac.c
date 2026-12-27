#include "m2c.h"

M2C_UNK func_0200762c();                      /* extern */

void func_020078ac(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0x20;
    do {
        if ((M2C_FIELD(var_r5, u16 *, 2) != 0) && (M2C_FIELD(var_r5, u8 *, 0) & 1)) {
            func_0200762c(var_r5);
            M2C_FIELD(var_r5, u8 *, 0) = (u8) (M2C_FIELD(var_r5, u8 *, 0) & ~1);
        }
        var_r4 -= 1;
        var_r5 += 0x30;
    } while (var_r4 > 0);
}
