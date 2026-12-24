/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_0222a0fc(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (0x40 | M2C_FIELD(arg0, s32 *, 0xDA4));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xDA4) & ~0x40);
}
