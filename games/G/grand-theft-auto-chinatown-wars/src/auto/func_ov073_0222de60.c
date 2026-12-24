/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();               /* extern */
s32 func_020abf24();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */

s32 func_ov073_0222de60(s32 arg0, s32 arg1) {
    s32 temp_r5;

    temp_r5 = func_020abf24(arg0 + 0x1C) - arg1;
    if (temp_r5 > 0) {
        func_020abf34(arg0 + 0x1C, temp_r5);
        func_020aab5c(arg0 + 0x58, temp_r5, 1);
        return 1;
    }
    func_020abf34(arg0 + 0x1C, 0);
    func_020aab5c(arg0 + 0x58, 0, 1);
    return 0;
}
