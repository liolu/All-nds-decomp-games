/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                                /* extern */
M2C_UNK func_020accec();          /* extern */
s32 func_ov098_02225b04();                  /* extern */

void func_ov098_02226394(s32 arg0) {
    func_ov098_02225b04(arg0 + 0x50, 2);
    if (func_020a74d8() != 0) {
        func_020accec(func_ov098_02225b04(arg0 + 0x50, 2), 0x110, 0xF6, 0);
    }
}
