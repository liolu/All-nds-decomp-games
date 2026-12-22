#include "m2c.h"

M2C_UNK func_0203aefc();                            /* extern */
extern M2C_UNK data_020dc8b8;

void *func_0203b5b8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0203aefc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dc8b8;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x44)   = arg3;
    M2C_FIELD(arg0, s8 *, 0x48)    = 1;
    return arg0;
}
