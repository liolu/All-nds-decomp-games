/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206b088(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s32 *, 4) == M2C_FIELD(arg0, s32 *, 0x14)) {
        M2C_FIELD(arg0, u16 *, 8) = (u16) (M2C_FIELD(arg0, u16 *, 8) | (1 << arg1));
    }
}
