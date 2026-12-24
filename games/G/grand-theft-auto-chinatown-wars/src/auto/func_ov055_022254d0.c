/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020acf1c();                    /* extern */
s32 func_ov055_02225444();                          /* extern */

void func_ov055_022254d0(s32 arg0) {
    if (func_ov055_02225444() != 0) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020acf1c(arg0 + 0x1C, 1);
    }
}
