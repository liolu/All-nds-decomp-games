/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054fc4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0xFFFFFEFF & M2C_FIELD(arg0, s32 *, 0x1E0));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0x100 | M2C_FIELD(arg0, s32 *, 0x1E0));
}
