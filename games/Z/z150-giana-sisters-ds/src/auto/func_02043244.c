/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02043470();                             /* extern */
s32 func_0204347c();                                /* extern */

s32 func_02043244(s32 arg0) {
    u32 temp_r5;
    u32 temp_r5_2;

    if (func_0204347c() != 0) {
        temp_r5 = (u32) (0x1F00 & *(s32 *) 0x04000000) >> 8;
        if (func_02043470(arg0) & temp_r5) {
            return 1;
        }
        return 0;
    }
    temp_r5_2 = (u32) (0x1F00 & *(s32 *) 0x04001000) >> 8;
    if (func_02043470(arg0) & temp_r5_2) {
        return 1;
    }
    return 0;
}
