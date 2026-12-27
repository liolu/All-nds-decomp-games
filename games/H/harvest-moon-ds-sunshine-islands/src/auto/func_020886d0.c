#include "m2c.h"

M2C_UNK func_020865c0();                            /* extern */
extern M2C_UNK data_020c5038;

void *func_020886d0(void *arg0) {
    func_020865c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c5038;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    M2C_FIELD(arg0, s8 *, 0x45)    = 0;
    return arg0;
}
