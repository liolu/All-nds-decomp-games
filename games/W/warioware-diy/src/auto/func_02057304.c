#include "m2c.h"

void func_02057304(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        *M2C_FIELD(arg0, s8 **, 4) = 0;
    }
}
