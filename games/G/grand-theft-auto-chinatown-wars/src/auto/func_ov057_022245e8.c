/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020abf34();                    /* extern */
s32 func_ov057_022245d8();                  /* extern */

void func_ov057_022245e8(s32 arg0) {
    func_ov057_022245d8(arg0 + 0x30, 3);
    if (func_020a74d8() != 0) {
        func_ov057_022245d8(arg0 + 0x30, 3);
        if (func_020a6f30() != 0) {
            func_020abf34(func_ov057_022245d8(arg0 + 0x30, 3), 0);
        }
    }
}
