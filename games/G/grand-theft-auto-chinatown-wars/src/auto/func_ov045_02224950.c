/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7cf4();                    /* extern */

void func_ov045_02224950(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x388) != 0) && (func_020a6f30(arg0 + 0x388) != 0)) {
        func_020b7cf4(arg0 + 0x388, 0);
    }
}
