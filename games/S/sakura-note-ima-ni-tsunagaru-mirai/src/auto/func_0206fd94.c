#include "m2c.h"

M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                      /* extern */
M2C_UNK func_0200f468();           /* extern */
M2C_UNK func_0206f9bc();              /* extern */
M2C_UNK func_0207029c();                      /* extern */

s32 func_0206fd94(void *arg0, s32 arg1) {
    func_0200dc40();
    if (M2C_FIELD(arg0, s32 *, 0x18) == 1) {
        func_0200f468(arg1 + 0x1C, arg1, 0x1C);
    }
    func_0206f9bc(arg0, arg1 + 0x1C);
    func_0206f9bc(arg0, arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    func_0207029c(arg0);
    func_0200dcc4(arg0);
    return 1;
}
