/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                            /* extern */
M2C_UNK func_02007e88();                      /* extern */
M2C_UNK func_02007e9c();                      /* extern */

void func_0202b164(void *arg0, s32 arg1, u8 arg2, s32 arg3) {
    func_02007e44();
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg1 + (0x18 * arg3));
    M2C_FIELD(arg0, u8 *, 8)     = arg2;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02007e88(arg0);
        return;
    }
    func_02007e9c(arg0);
}
