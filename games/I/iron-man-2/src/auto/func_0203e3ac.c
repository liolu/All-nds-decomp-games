/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203e3c4(); /* extern */

void func_0203e3ac(M2C_UNK arg0, u32 *arg1, s32 arg2) {
    u32 temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 < 0x1BCU) {
        func_0203e3c4(arg0, temp_r1, 0xE, 0, arg2);
    }
}
