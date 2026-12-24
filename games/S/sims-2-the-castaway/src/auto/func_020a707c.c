#include "m2c.h"

M2C_UNK func_020a7bb0();                            /* extern */
extern M2C_UNK data_020bdbe4;

void *func_020a707c(void *arg0) {
    func_020a7bb0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdbe4;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = -1;
    M2C_FIELD(arg0, s32 *, 0x34)   = -1;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    return arg0;
}
