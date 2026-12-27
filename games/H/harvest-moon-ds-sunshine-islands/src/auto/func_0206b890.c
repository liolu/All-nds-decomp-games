#include "m2c.h"

M2C_UNK func_0206fe7c();                            /* extern */
extern M2C_UNK data_020c1910;

void *func_0206b890(void *arg0) {
    func_0206fe7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c1910;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s16 *, 0x28)   = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x2A)    = 0;
    M2C_FIELD(arg0, s8 *, 0x2B)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 2;
    return arg0;
}
