/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02093980(s32 *arg0, void *arg1) {
    s32 sp10;
    s32 var_r1;

    if (M2C_FIELD(arg1, s32 *, 0x30) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg1, M2C_UNK(**)(s32 *, void *, void *, void *, void *, s32, void *, void *),
              0x6C)(&sp10, arg1 + 4, arg1 + 0x24, arg1 + 0x28, arg1 + 0x2C, var_r1, arg1 + 0x34, arg1 + 0x40);
    *arg0 = sp10;
}
