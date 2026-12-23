/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02049110(); /* extern */

void func_020490f0(M2C_UNK arg0, u32 *arg1, s32 arg2) {
    u32 temp_r1;

    temp_r1 = *arg1;
    if ((temp_r1 < 0x544U) && (temp_r1 != 8)) {
        func_02049110(arg0, temp_r1, 0x12, 0, arg2);
    }
}
