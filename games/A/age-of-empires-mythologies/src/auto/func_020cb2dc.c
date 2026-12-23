/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014474();                    /* extern */

void func_020cb2dc(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_02014474();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r0 != 0) {
        func_02014474(temp_r0, arg1);
    }
}
