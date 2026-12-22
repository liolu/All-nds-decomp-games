#include "m2c.h"

M2C_UNK func_020b2880();                            /* extern */
extern M2C_UNK data_020e480c;

void *func_020b6a28(void *arg0) {
    func_020b2880();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e480c;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE4)    = 0;
    M2C_FIELD(arg0, s8 *, 0xE5)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE6)   = 0x7FFF;
    return arg0;
}
