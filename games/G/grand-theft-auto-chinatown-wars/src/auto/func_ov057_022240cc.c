/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020abf24();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov057_022240cc(s32 arg0) {
    func_020af454();
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0) && (func_020abf24(arg0 + 0x38) > 0)) {
        func_020abf34(arg0 + 0x38, 0);
    }
}
