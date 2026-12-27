#include "m2c.h"

M2C_UNK func_020bae74();                            /* extern */
extern M2C_UNK data_020dd538;

void *func_020b6f14(void *arg0) {
    func_020bae74();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dd538;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x20)   = 0x3C;
    M2C_FIELD(arg0, s8 *, 0x22)    = 0;
    M2C_FIELD(arg0, s8 *, 0x23)    = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 2;
    return arg0;
}
