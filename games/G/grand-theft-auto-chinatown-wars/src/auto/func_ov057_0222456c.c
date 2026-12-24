/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
s32 func_ov057_022245d8();                  /* extern */
s32 func_ov057_022245e0();                  /* extern */

void func_ov057_0222456c(s32 arg0) {
    func_ov057_022245d8(arg0 + 0x30, 2);
    if (func_020a74d8() != 0) {
        func_ov057_022245d8(arg0 + 0x30, 2);
        if (func_020a6f30() != 0) {
            func_020abf34(func_ov057_022245d8(arg0 + 0x30, 2), 0);
        }
    }
    func_ov057_022245e0(arg0 + 0x60, 1);
    if (func_020a74d8() != 0) {
        func_ov057_022245e0(arg0 + 0x60, 1);
        if (func_020a6f30() != 0) {
            func_020b7cc0(func_ov057_022245e0(arg0 + 0x60, 1), 0xA);
        }
    }
}
