/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0202b898(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (0x10 | M2C_FIELD(arg0, s32 *, 0xB4));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) & ~0x10);
}
