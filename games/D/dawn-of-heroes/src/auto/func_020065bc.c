/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020065bc(void *arg0) {
    s32 temp_r2;
    u32 temp_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x88);
    if ((temp_r2 != 0) && (M2C_FIELD(arg0, s16 *, 0x80) != 0)) {
        temp_r1 = (M2C_FIELD(arg0, s32 *, 0x64) + (M2C_FIELD(arg0, u16 *, 0x6A) * 2)) - temp_r2;
        return (s32) (temp_r1 + (temp_r1 >> 0x1F)) >> 1;
    }
    return 0;
}
