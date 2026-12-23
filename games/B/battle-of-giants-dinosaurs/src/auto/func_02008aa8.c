/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern void *data_020b62a0;

void func_02008aa8(void *arg0) {
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 8) != 0x64) {
        temp_r2                   = M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(data_020b62a0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0) = temp_r2;
        if (temp_r2 > (s32) M2C_FIELD(arg0, s32 *, 4)) {
            M2C_FIELD(arg0, u8 *, 8)  = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg0, s32 *, 4));
        }
    }
}
