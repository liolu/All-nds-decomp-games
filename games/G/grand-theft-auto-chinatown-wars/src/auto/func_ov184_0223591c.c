/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov184_0223591c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x214) - 1);
    if (M2C_FIELD(arg0, s32 *, 0x214) == 1) {
        M2C_FIELD(arg0, s32 *, 0x214) = 5;
    }
}
