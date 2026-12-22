#include "m2c.h"

M2C_UNK func_02080748();             /* extern */

void func_0207a6bc(void *arg0, s16 arg1, u16 arg2, u16 arg3, u16 arg4, u16 arg5) {
    func_02080748(arg0, 8);
    M2C_FIELD(arg0, s16 *, 0x1A) = arg1;
    M2C_FIELD(arg0, u16 *, 0x2A) = arg2;
    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) M2C_FIELD(arg0, u16 *, 0x2A);
    M2C_FIELD(arg0, u16 *, 0x2C) = arg3;
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) M2C_FIELD(arg0, u16 *, 0x2C);
    M2C_FIELD(arg0, u16 *, 0x20) = arg4;
    M2C_FIELD(arg0, u16 *, 0x22) = arg5;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 0;
}
