/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020503e8();                /* extern */

void func_0208a33c(s32 arg0, s32 arg1) {
    s8 temp_r5;

    temp_r5 = (arg1 >> 1) + 0x40;
    func_020503e8(arg0 + 0xC, 0, temp_r5);
    func_020503e8(arg0 + 0xC, 1, temp_r5);
}
