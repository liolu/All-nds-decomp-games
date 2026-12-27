#include "m2c.h"

M2C_UNK func_020096bc(); /* extern */
extern M2C_UNK data_020e4b20;
extern M2C_UNK data_020f1508;

void func_02039068(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020096bc(&data_020f1508, var_r1, &data_020e4b20);
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s8 *, 0x35)  = 1;
    M2C_FIELD(arg0, s16 *, 0x50) = 0;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x4C)  = 1;
    M2C_FIELD(arg0, s8 *, 0x35)  = 1;
    M2C_FIELD(arg0, s8 *, 0xC)   = 1;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
}
