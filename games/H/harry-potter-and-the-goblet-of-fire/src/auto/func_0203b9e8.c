/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203b9e8(void *arg0) {
    s32 temp_r2_2;
    u32 temp_r2;

    temp_r2                   = M2C_FIELD(arg0, u32 *, 0);
    temp_r2_2                 = temp_r2 ^ (temp_r2 >> 0xF);
    M2C_FIELD(arg0, u32 *, 0) = (u32) ((temp_r2_2 << 0x11) ^ temp_r2_2);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) * 0x10DCD);
    return M2C_FIELD(arg0, u32 *, 0) ^ M2C_FIELD(arg0, s32 *, 4);
}
