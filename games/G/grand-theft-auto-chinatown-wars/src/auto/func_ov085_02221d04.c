/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();               /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020aabd0();                         /* extern */
M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020b7be4();                             /* extern */

void func_ov085_02221d04(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020aab70(arg0 + 0x30, 8, 8, 0xD, 0xC, func_020b7be4(arg0 + 0x1C) - 0x1E, 0x4C2);
        func_020aab5c(arg0 + 0x30, 0, 0);
        return;
    }
    if (func_020aac08(arg0 + 0x30) != 0) {
        func_020aabfc(arg0 + 0x30, 0);
        func_020aabd0(arg0 + 0x30);
    }
}
