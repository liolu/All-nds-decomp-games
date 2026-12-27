#include "m2c.h"

M2C_UNK func_02005b18();    /* extern */
M2C_UNK func_02005b2c();    /* extern */

void func_02005860(void *arg0) {
    func_02005b18(arg0, 0, 0);
    func_02005b2c(arg0, 0x60, 0x80);
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x31)  = 1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x31)  = 1;
}
