/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void **data_0206c284;

void func_020387b8(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if (arg1 == 0) {
        var_r2 = 0;
    }
    M2C_FIELD(*data_0206c284, M2C_UNK(**)(void **, s32, s32), 0x10)(data_0206c284, arg0, var_r2);
}
