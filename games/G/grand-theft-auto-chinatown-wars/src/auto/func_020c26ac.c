/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c26ac(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 4) != 0x800) || (M2C_FIELD(arg0, s32 *, 8) != 0xDDB)) {
        M2C_FIELD(arg0, s8 *, 0x1E) = 1;
    }
    M2C_FIELD(arg0, s32 *, 4)    = 0x800;
    M2C_FIELD(arg0, s32 *, 8)    = 0xDDB;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0x1555;
}
