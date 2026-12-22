#include "m2c.h"

M2C_UNK func_0202f670();                         /* extern */
M2C_UNK func_02057a00();             /* extern */

void func_020571c8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x37C) = 1;
    func_02057a00(arg0, 0);
    func_0202f670(M2C_FIELD(arg0, s32 *, 0x378));
}
