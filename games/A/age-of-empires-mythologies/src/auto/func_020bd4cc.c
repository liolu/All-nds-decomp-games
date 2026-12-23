/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e7b4();               /* extern */

void func_020bd4cc(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0201e7b4(temp_r0, arg1, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_2 != 0) {
        func_0201e7b4(temp_r0_2, arg1, 0);
    }
}
