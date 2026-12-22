/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200e960();                            /* extern */
M2C_UNK func_0200e9b4();                            /* extern */

void func_0200ee2c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2C) & ~1) | (arg1 & 1));
    if (arg1 != 0) {
        func_0200e960();
        return;
    }
    func_0200e9b4();
}
