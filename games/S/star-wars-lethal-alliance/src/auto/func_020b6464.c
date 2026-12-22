#include "m2c.h"

M2C_UNK func_020b2880();                            /* extern */
extern M2C_UNK data_020e4754;

void *func_020b6464(void *arg0) {
    func_020b2880();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e4754;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0x14;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0x3F800000;
    M2C_FIELD(arg0, s8 *, 0xEC)    = 0;
    return arg0;
}
