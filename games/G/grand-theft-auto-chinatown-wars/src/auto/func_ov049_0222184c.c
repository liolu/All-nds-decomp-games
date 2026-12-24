/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();               /* extern */

void func_ov049_0222184c(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
        func_020ac720(arg0 + 0x44, arg1, 0x100000);
    }
}
