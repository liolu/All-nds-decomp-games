/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7bc4();                    /* extern */

void func_ov076_02225844(s32 arg0) {
    if (func_020a74d8(arg0 + 0x238) != 0) {
        func_020b7bc4(arg0 + 0x238, 0);
    }
}
