/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200aa2c();                    /* extern */
M2C_UNK func_0200e4c8();                            /* extern */

void func_02011920(void *arg0, void *arg1) {
    func_0200e4c8();
    M2C_FIELD(arg0, s16 *, 0x16C) = (s16) (M2C_FIELD(arg1, u8 *, 0) | 8);
    func_0200aa2c(arg0 + 0xC8, (s16) (M2C_FIELD(arg1, s16 *, 8) + M2C_FIELD(arg0, s16 *, 0x16E)));
}
