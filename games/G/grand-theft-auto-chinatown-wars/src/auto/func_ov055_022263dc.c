/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020acf1c();                    /* extern */

void func_ov055_022263dc(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020acf1c(arg0 + 0x1C, 0);
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    }
}
