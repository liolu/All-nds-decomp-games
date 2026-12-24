#include "m2c.h"

M2C_UNK func_0209481c();                            /* extern */
extern M2C_UNK data_020bcfac;
extern M2C_UNK data_020bd318;
extern M2C_UNK data_020bd364;

void *func_020953dc(void *arg0) {
    func_0209481c();
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020bcfac;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bd318;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020bd364;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    return arg0;
}
