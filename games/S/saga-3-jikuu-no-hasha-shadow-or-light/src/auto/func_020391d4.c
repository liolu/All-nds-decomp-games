/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02009ffc();                            /* extern */
M2C_UNK func_0200c944();              /* extern */
s32 func_0204e2c4();                             /* extern */

void func_020391d4(void *arg0, s32 arg1, u32 arg2) {
    M2C_UNK sp0;

    func_0200c944(&sp0, 1);
    if (arg2 > 0x04EC4EC4U) {
        func_02009ffc();
    }
    M2C_FIELD(arg0, s32 *, 0) = func_0204e2c4(0x34 * arg2);
    M2C_FIELD(arg0, u32 *, 8) = arg2;
}
