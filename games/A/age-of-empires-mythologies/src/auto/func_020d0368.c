/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200438c();              /* extern */
M2C_UNK func_020043e8();                         /* extern */
s32 func_020cff6c();                                /* extern */
s32 func_020cffa4();                                /* extern */
M2C_UNK func_020e48e4();                         /* extern */
M2C_UNK func_ov001_0218a3dc();         /* extern */

void func_020d0368(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0200438c(4, 0x20, 0x40000, 0);
    func_020e48e4(2);
    temp_r4 = func_020cff6c();
    func_ov001_0218a3dc(temp_r5, temp_r4, func_020cffa4());
    func_020043e8(temp_r5);
}
