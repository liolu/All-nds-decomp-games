/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020accec();          /* extern */
s32 func_020b40f4();                             /* extern */

void func_ov091_02221d28(s32 arg0) {
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020abdb8(arg0 + 0x44, func_020b40f4(arg0 + 0x54));
        func_020accec(arg0 + 0x44, 0x8D, 0x8C, 0);
    }
}
