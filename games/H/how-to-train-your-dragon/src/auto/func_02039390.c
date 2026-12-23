/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020393a8(); /* extern */

void func_02039390(M2C_UNK arg0, u32 *arg1, s32 arg2) {
    u32 temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 < 0x198U) {
        func_020393a8(arg0, temp_r1, 0, 0, arg2);
    }
}
