/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200e360();                            /* extern */

void func_0200e47c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2C) & ~1) | 1);
    func_0200e360();
}
