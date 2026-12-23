/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02150360();                                /* extern */
s32 func_02150368();                             /* extern */
s32 func_02165670();                        /* extern */

s32 func_0215027c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02150360() << 0xC;
    if (temp_r4 == 0) {
        return 0;
    }
    temp_r0 = func_02165670(func_02150368(arg0) << 0xC, temp_r4);
    if (temp_r0 > 0x1800) {
        return 0;
    }
    if (temp_r0 > 0x1333) {
        return 0x64;
    }
    if (temp_r0 > 0x10CC) {
        return 0xC8;
    }
    if (temp_r0 > 0x1000) {
        return 0x12C;
    }
    return 0x1F4;
}
