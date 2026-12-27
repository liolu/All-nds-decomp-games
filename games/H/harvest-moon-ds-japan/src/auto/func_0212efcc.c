/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02006384();             /* extern */
M2C_UNK func_020f39a8();    /* extern */

void func_0212efcc(void *arg0) {
    M2C_FIELD(arg0, u8 *, 9) = 0U;
    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 9);
    func_020f39a8(arg0, 0x26, 1);
    func_02006384(arg0 + 0x10, 0);
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    M2C_FIELD(arg0, s16 *, 0x50) = 0x12C;
    M2C_FIELD(arg0, s16 *, 0x52) = 0x3C;
}
