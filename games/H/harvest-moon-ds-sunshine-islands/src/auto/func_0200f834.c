#include "m2c.h"

M2C_UNK func_020131d4();                      /* extern */
M2C_UNK func_020131ec();    /* extern */

void func_0200f834(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2F)  = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x40)  = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x41)  = 0x7F;
    func_020131d4(arg0 + 0x1C);
    func_020131ec(arg0 + 0x1C, 0x7F00, 1);
}
