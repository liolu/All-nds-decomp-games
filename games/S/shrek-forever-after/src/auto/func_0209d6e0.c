/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0209d6e0(s32 *arg0, void *arg1) {
    s32 sp10;
    s32 var_r1;

    if (M2C_FIELD(arg1, s32 *, 0x2C) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, void *, void *, void *, void *, void *, s32, void *),
              0x3C)(&sp10, arg1 + 4, arg1 + 8, arg1 + 0x14, arg1 + 0x1C, arg1 + 0x20, var_r1, arg1 + 0x30);
    *arg0 = sp10;
}
