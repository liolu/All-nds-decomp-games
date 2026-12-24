#include "m2c.h"

M2C_UNK func_020a7a40();                            /* extern */
extern M2C_UNK data_020bdc84;

void *func_020a7f7c(void *arg0) {
    func_020a7a40();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdc84;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}
