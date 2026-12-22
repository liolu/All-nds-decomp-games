#include "m2c.h"

M2C_UNK func_01ff9508();                      /* extern */
M2C_UNK func_0200129c();                            /* extern */
M2C_UNK func_020ced50();              /* extern */
extern M2C_UNK data_020e2cc4;
extern M2C_UNK data_020e2d18;
extern M2C_UNK data_020e2d6c;

void *func_020975a4(void *arg0, s8 arg1, s16 arg2, s32 arg3) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020e2cc4;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020e2d18;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020e2d6c;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = arg3;
    func_01ff9508(arg0 + 0x20);
    M2C_FIELD(arg0, s16 *, 0x28) = arg2;
    M2C_FIELD(arg0, s8 *, 0x2A)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x2B)  = 0;
    func_020ced50(arg0 + 0x2C, arg0);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return arg0;
}
