/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203c0fc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC08) = (s32) (M2C_FIELD(arg0, s32 *, 0xC08) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC08) >= 0x80) {
        M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    }
}
