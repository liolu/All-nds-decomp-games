/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204d828(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s16 *, 0x1D6) = (s16) ((s32) M2C_FIELD(arg1, s32 *, 0) >> 0xC);
    M2C_FIELD(arg0, s16 *, 0x1D8) = (s16) ((s32) M2C_FIELD(arg1, s32 *, 4) >> 0xC);
}
