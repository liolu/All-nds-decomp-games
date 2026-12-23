/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206b0a0(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s32 *, 4) == M2C_FIELD(arg0, s32 *, 0x10)) {
        M2C_FIELD(arg0, u16 *, 0xA) = (u16) (M2C_FIELD(arg0, u16 *, 0xA) | (1 << arg1));
    }
}
