/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053420(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0x800 | M2C_FIELD(arg0, s32 *, 0x1E0));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0xFFFFF7FF & M2C_FIELD(arg0, s32 *, 0x1E0));
}
