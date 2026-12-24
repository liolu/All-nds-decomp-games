/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */

void func_ov098_02224234(s32 arg0, s32 arg1) {
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020b7d30(arg0 + 0x24, arg1);
    }
}
