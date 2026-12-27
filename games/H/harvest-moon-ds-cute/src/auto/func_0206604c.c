#include "m2c.h"

M2C_UNK func_02011fd0();                            /* extern */
M2C_UNK func_020263f0(s32, M2C_UNK);                /* extern */
M2C_UNK func_0205cc0c(s32, s32);                    /* extern */

void func_0206604c(s32 arg0) {
    func_02011fd0();
    func_0205cc0c(arg0 + 0x25A4, arg0 + 0x2564);
    func_020263f0(arg0 + 0x2628, 1);
}
