#include "m2c.h"

s32 func_020454ac();                    /* extern */
s32 func_0207063c();                        /* extern */
extern M2C_UNK data_020ddc0c;
extern M2C_UNK data_02107b24;

void *func_020b7d5c(void *arg0, s32 arg1) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ddc0c;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 5;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 1;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    var_r0                         = func_020454ac(0x158, M2C_FIELD(&data_02107b24, s32 *, 0x3C));
    if (var_r0 != 0) {
        var_r0 = func_0207063c(var_r0, M2C_FIELD(arg0, s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 8)    = var_r0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
