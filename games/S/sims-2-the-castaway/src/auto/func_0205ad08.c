#include "m2c.h"

M2C_UNK func_020a19ec(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void *func_0205ad08(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0xB;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020a19ec(arg0 + 0x14, 1, 1, 1, 1, 0x7B7);
    return arg0;
}
