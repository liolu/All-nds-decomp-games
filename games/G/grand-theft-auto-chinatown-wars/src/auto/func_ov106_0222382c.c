/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();               /* extern */
M2C_UNK func_020aab70(); /* extern */
M2C_UNK func_020aabd0();                         /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020abf24();                             /* extern */

void func_ov106_0222382c(s32 arg0, s32 arg1) {
    if ((arg1 != 0) && (func_020aac08(arg0 + 0x38) == 0)) {
        func_020aab70(arg0 + 0x38, 8, 8, 0xD, 0xC, 0x7F, 0x4C5);
        func_020aab5c(arg0 + 0x38, func_020abf24(arg0 + 0x1C), 0);
        return;
    }
    if ((arg1 == 0) && (func_020aac08(arg0 + 0x38) != 0)) {
        func_020aabd0(arg0 + 0x38);
    }
}
