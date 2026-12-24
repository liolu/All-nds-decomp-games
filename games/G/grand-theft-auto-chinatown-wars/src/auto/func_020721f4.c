/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020721f4(s32 *arg0, void *arg1) {
    s32 sp4;
    s32 sp0;
    s32 *var_r1;

    if (M2C_FIELD(arg1, u8 *, 0xA1) != 0) {
        sp4    = 0xFFFF8800;
        var_r1 = &sp4;
    } else {
        sp0    = 0;
        var_r1 = &sp0;
    }
    *arg0 = *var_r1;
}
