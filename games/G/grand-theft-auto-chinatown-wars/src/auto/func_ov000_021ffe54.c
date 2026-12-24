/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2b8c();
s32 func_020a2b88();
void func_020b20ac();
void func_ov000_021ffe54(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020a2b88(func_020a2b8c(arg0 + 0x1C));
    if ((s32) M2C_FIELD((arg0 + (temp_r0 * 0x28)), s32 *, 0x190) > -1) {
        func_020b20ac(arg0, temp_r0);
    }
}
