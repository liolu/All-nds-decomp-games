/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                         /* extern */
M2C_UNK func_020a28ec();                    /* extern */
s32 func_020a28f8();                             /* extern */

void func_ov102_02224e04(s32 arg0) {
    if (func_020a28f8(arg0 + 0x3F4) != 0) {
        func_020a28ec(arg0 + 0x3F4, 0);
        func_020a28d4(arg0 + 0x3F4);
    }
}
