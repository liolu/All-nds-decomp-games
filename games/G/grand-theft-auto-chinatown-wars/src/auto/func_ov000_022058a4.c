/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
s32 func_020a6f4c();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov000_022058e8();                /* extern */
M2C_UNK func_ov000_02205dac();                /* extern */

void func_ov000_022058a4(void *arg0) {
    func_020af454();
    if ((M2C_FIELD(arg0, u8 *, 0x7B) == 0) && (M2C_FIELD(arg0, s32 *, 0x70) != -1) && (func_020a6f30(arg0 + 0x1C) != 0) &&
        (func_020a6f4c(arg0 + 0x1C) == 0)) {
        func_ov000_02205dac(arg0);
        return;
    }
    func_ov000_022058e8(arg0);
}
