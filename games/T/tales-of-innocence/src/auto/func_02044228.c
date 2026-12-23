/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044228(s32 arg0, s32 *arg1) {
    s32 temp_r3;

    if (arg0 >= 0) {
        *arg1 = arg0 & 0x7FFFF000;
        return arg0 & (0x7FFFF000U >> 0x13);
    }
    temp_r3 = 0 - arg0;
    *arg1   = 0 - (temp_r3 & 0x7FFFF000);
    return 0 - ((0x7FFFF000U >> 0x13) & temp_r3);
}
