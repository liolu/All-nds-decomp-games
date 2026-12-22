#include "m2c.h"

M2C_UNK func_020078c0();       /* extern */
M2C_UNK func_020078f4();       /* extern */

void func_0203ee48(void *arg0) {
    func_020078f4(0, arg0 + 4, 0x100);
    func_020078c0(0, arg0 + 0x104, 8);
    M2C_FIELD(arg0, s16 *, 0x10C) = -1;
}
