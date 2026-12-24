/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_022058a4();                /* extern */
M2C_UNK func_ov000_02206b90();                /* extern */
s32 func_ov000_02207690();                    /* extern */
s32 func_ov000_02207698();                    /* extern */
s32 func_ov000_0220e8e4();                    /* extern */
s32 func_ov000_0220e8ec();                    /* extern */

void func_ov000_0220e894(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x1C) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        if ((func_ov000_02207690(arg0 + 0x20) != 0) && (func_ov000_0220e8e4(arg0 + 0x20) == 0)) {
            func_ov000_022058a4(arg0 + 0x20);
        }
        if ((func_ov000_02207698(arg0 + 0xB4) != 0) && (func_ov000_0220e8ec(arg0 + 0xB4) == 0)) {
            func_ov000_02206b90(arg0 + 0xB4);
        }
    }
}
