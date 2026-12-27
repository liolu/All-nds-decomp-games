#include "m2c.h"

M2C_UNK func_020293c0();                /* extern */

void func_0209b40c(void *arg0) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    do {
        func_020293c0(M2C_FIELD(arg0, s32 *, 0x78) + var_r6, 1);
        var_r5 += 1;
        var_r6 += 0x94;
    } while (var_r5 < 0xD2);
}
