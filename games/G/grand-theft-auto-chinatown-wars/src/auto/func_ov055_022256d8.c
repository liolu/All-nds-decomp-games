/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov055_02225718();                /* extern */

void func_ov055_022256d8(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    M2C_FIELD(arg0, s8 *, 0x58) = 1;
    if ((M2C_FIELD(arg0, u8 *, 0x5A) == 0) && (func_02016cd0(arg0 + 0x2C) != 0)) {
        func_02016c80(arg0 + 0x2C);
    }
    func_ov055_02225718(arg0);
}
