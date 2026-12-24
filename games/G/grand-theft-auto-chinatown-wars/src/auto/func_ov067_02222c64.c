/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020af454();                         /* extern */

void func_ov067_02222c64(s32 arg0) {
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020af454(arg0);
        func_020ac7d0(arg0 + 0x38, 0x100000, 0);
    }
}
