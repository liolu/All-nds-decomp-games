/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200db18(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC) - 8;
    if (arg1 != 0) {
        M2C_FIELD(temp_r2, s32 *, 4) = (s32) (0x10000000 | M2C_FIELD(temp_r2, s32 *, 4));
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) (0xEFFFFFFF & M2C_FIELD(temp_r2, s32 *, 4));
}
