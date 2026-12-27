#include "m2c.h"

s32 func_0202b208(); /* extern */
M2C_UNK func_0204453c(); /* extern */
M2C_UNK func_02059324();                            /* extern */
s32 func_02078e24();                                /* extern */
s32 func_020792b8();                             /* extern */
s32 func_020792e4();                                /* extern */
extern M2C_UNK data_020c3a64;

void *func_0207998c(void *arg0, s32 arg1) {
    s32 temp_r5;

    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3a64;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    temp_r5                        = func_02078e24();
    M2C_FIELD(arg0, s32 *, 0x18)   = func_0202b208(func_020792e4(), 0xD, 0xF, 0xE, 0xC, 0xE6, 0xA0, 5, 0);
    func_0204453c(func_020792b8(temp_r5), arg0, 0xD4, 0x8E, 0x25, 0x24, 1);
    return arg0;
}
