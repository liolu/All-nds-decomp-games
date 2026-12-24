#include "m2c.h"

M2C_UNK func_020a68ac();                            /* extern */
extern M2C_UNK data_020bdc9c;

void *func_020a81c8(void *arg0) {
    func_020a68ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdc9c;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 1;
    M2C_FIELD(arg0, s32 *, 0x40)   = 1;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    return arg0;
}
