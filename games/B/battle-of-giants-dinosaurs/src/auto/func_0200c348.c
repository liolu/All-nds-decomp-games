/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200b3d4();                   /* extern */
M2C_UNK func_0200c688();           /* extern */
M2C_UNK func_0200c74c(); /* extern */

void func_0200c348(void *arg0) {
    M2C_UNK sp0;
    u8 *var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x3F) == 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x38) + 0x7E;
    } else {
        var_r0 = arg0 + 0x3F;
    }
    M2C_FIELD(arg0, u8 *, 0x3F) = (u8) (*var_r0 - 1);
    func_0200c688(&sp0, arg0);
    func_0200c74c(arg0, 0xE0, 0xFF, &sp0);
    func_0200b3d4(&sp0);
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
}
