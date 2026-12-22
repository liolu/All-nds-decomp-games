/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK func_02021b6c;

void func_020218d4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x216) != 0x54) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x88)      = 0x13;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_02021b6c;
    M2C_FIELD(arg0, s32 *, 8)         = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x200);
}
