/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov158_0223608c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB0) > 6) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 3;
    }
}
