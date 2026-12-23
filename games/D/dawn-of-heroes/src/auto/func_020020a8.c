/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02007fec();                             /* extern */

void func_020020a8(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x28) = (u32) (M2C_FIELD(arg0, u32 *, 0x28) + 1);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x28) >= func_02007fec(M2C_FIELD(arg0, s32 *, 8))) {
        M2C_FIELD(arg0, u32 *, 0x28) = 0U;
    }
}
