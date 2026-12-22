#include "m2c.h"

M2C_UNK func_02098490();                            /* extern */
extern M2C_UNK data_020e2e18;

void *func_020986f0(void *arg0) {
    func_02098490();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2e18;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xA)     = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
