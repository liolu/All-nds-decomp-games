/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200680c();             /* extern */
M2C_UNK func_020f7998();    /* extern */

void func_021361cc(void *arg0) {
    M2C_FIELD(arg0, u8 *, 9) = 0U;
    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 9);
    func_020f7998(arg0, 0x26, 1);
    func_0200680c(arg0 + 0x10, 0);
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    M2C_FIELD(arg0, s16 *, 0x50) = 0x12C;
    M2C_FIELD(arg0, s16 *, 0x52) = 0x3C;
}
