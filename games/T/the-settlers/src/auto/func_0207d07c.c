#include "m2c.h"

M2C_UNK func_02080748();             /* extern */

void func_0207d07c(void *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    func_02080748(arg0, 2);
    M2C_FIELD(arg0, s16 *, 0x1A) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s16 *, 0x1E) = arg3;
    M2C_FIELD(arg0, u16 *, 0x20) = arg4;
}
