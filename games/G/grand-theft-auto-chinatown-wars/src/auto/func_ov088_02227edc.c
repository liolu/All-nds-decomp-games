/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov088_022223cc();                    /* extern */
M2C_UNK func_ov088_02227f14();      /* extern */

void func_ov088_02227edc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0xD8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD90) = arg2;
    var_r4                        = 0;
    var_r5                        = arg0 + 0x1C;
    do {
        if (func_ov088_022223cc(var_r5) != 0) {
            func_ov088_02227f14(var_r5, arg1, arg2);
        }
        var_r4 += 1;
        var_r5 += 0x88;
    } while (var_r4 < 0xC);
}
