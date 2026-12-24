/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200bf0c();                  /* extern */

void func_ov162_02234e04(void *arg0) {
    s32 sp0;
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        M2C_FIELD((arg0 + var_r4), s8 *, 0x2C) = 0;
        if (M2C_FIELD(var_r5, s32 *, 4) != 0) {
            sp0 = 0;
            func_0200bf0c(M2C_FIELD(var_r5, s32 *, 4), &sp0);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0xA);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
}
