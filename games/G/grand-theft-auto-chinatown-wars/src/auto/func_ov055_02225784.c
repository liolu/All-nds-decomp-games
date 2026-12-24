/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov055_022257c4();                /* extern */

void func_ov055_02225784(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x55) = 1;
    if ((M2C_FIELD(arg0, u8 *, 0x58) == 0) && (func_02016cd0(arg0 + 0x28) != 0)) {
        func_02016c80(arg0 + 0x28);
    }
    func_ov055_022257c4(arg0);
}
