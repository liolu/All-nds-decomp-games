/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216aed4();                         /* extern */

void func_0216aee0(s32 arg0) {
    u32 temp_r0;

    temp_r0 = arg0 * 2;
    if (temp_r0 > 0x10U) {
        func_0216aed4(temp_r0 - 0x10);
    }
}
