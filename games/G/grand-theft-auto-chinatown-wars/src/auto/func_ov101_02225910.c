/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                                /* extern */
M2C_UNK func_020abf34();                    /* extern */
s32 func_ov101_022256e0();                  /* extern */

void func_ov101_02225910(s32 arg0) {
    func_ov101_022256e0(arg0 + 0x34, 0);
    if (func_020a74d8() != 0) {
        func_020abf34(func_ov101_022256e0(arg0 + 0x34, 0), 0);
    }
}
