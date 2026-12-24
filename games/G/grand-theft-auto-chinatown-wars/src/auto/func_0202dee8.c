/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202dee8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x61) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (8 | M2C_FIELD(arg0, s32 *, 0x1F0));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1F0) & ~8);
}
