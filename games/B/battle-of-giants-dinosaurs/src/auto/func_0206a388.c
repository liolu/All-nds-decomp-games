/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206a388(s32 *arg0, s32 *arg1) {
    s32 sp4;
    s32 sp0;
    s32 *var_r1;

    if ((s32) *arg1 < 0) {
        sp4    = 0xFFFFF000;
        var_r1 = &sp4;
    } else {
        sp0    = 0x1000;
        var_r1 = &sp0;
    }
    *arg0 = *var_r1;
}
