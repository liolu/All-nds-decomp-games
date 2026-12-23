/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02056eb0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r3;

    M2C_FIELD(arg0, s32 *, 0x270) = arg1;
    temp_r3                       = arg0 + 0x58 + (arg1 << 5);
    if (arg2 != -1) {
        M2C_FIELD(temp_r3, s32 *, 0x10) = arg2;
    }
    if (M2C_FIELD(temp_r3, s32 *, 0x10) == -1) {
        M2C_FIELD(temp_r3, s32 *, 0x10) = 0;
    }
    M2C_FIELD(temp_r3, s32 *, 0x14) = -1;
    M2C_FIELD(temp_r3, s32 *, 0x18) = 0;
}
