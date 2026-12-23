/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020709e4();                             /* extern */

s32 func_0201bedc(void *arg0, s32 arg1, s8 *arg2) {
    s32 temp_r0;
    s32 temp_r1;

    *arg2   = 1;
    temp_r0 = func_020709e4(arg0 + 0x1AC);
    if ((temp_r0 > 1) && (M2C_FIELD(arg0, s32 *, 0x398) == 1) &&
        ((temp_r1 = M2C_FIELD(arg0, s32 *, 0x39C), (temp_r1 == 2)) || ((u32) (temp_r1 - 0xD) <= 2U)) &&
        ((arg1 == 2) || ((u32) (arg1 - 0xD) <= 2U))) {
        return 0;
    }
    if ((temp_r0 == 1) && (M2C_FIELD(arg0, s32 *, 0x398) == 1) && ((u32) (arg1 - 0xD) <= 1U)) {
        *arg2 = 1;
    }
    return 1;
}
