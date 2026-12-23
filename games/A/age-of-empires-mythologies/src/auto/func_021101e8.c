/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210d380();                   /* extern */
M2C_UNK func_0210d3a0();                         /* extern */
s32 func_02110304();                        /* extern */

u32 func_021101e8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u32 temp_r1;
    u32 temp_r2;
    u32 temp_r4;

    temp_r2 = arg0 + arg1;
    temp_r4 = (arg0 + 3) & ~3;
    if (temp_r4 > temp_r2) {
        return 0U;
    }
    temp_r1 = temp_r2 - temp_r4;
    if (temp_r1 < 0x10U) {
        return 0U;
    }
    temp_r0 = func_0210d380(temp_r4 + 0x10, temp_r1 - 0x10, 0);
    if (temp_r0 == 0) {
        return 0U;
    }
    if (func_02110304(temp_r4, temp_r0) == 0) {
        func_0210d3a0(temp_r0);
        return 0U;
    }
    return temp_r4;
}
