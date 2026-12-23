/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054fa4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1E0) & ~0x40);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0x40 | M2C_FIELD(arg0, s32 *, 0x1E0));
}
