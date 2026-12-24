/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c4bc();               /* extern */

void func_020560cc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        func_0200c4bc();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r0 != 0) {
        func_0200c4bc(temp_r0, arg1, arg2);
    }
}
