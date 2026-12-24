/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8618();                    /* extern */

void func_ov064_02221e24(s32 arg0) {
    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020b7d30(arg0 + 0x28, 0);
        func_020b8618(arg0 + 0x28, 1);
    }
}
