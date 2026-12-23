/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void **data_0206c280;

void func_02038714(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;
    s32 var_r4;

    var_r4 = 1;
    if (arg1 == 0) {
        var_r4 = 0;
    }
    var_r3 = 1;
    if (arg2 != 1) {
        var_r3 = 0;
    }
    M2C_FIELD(*data_0206c280, M2C_UNK(**)(void **, s32, s32, s32), 0x10)(data_0206c280, arg0, var_r4, var_r3);
}
