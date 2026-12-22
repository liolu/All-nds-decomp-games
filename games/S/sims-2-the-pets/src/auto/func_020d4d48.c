/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d4d48(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 8) & 0x2000) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x10);
        return (1 << (((u32) (temp_r0_2 << 0x1E) >> 0x1E) + 3)) * (1 << (((u32) (temp_r0_2 << 0x1C) >> 0x1E) + 3));
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    return (s32) ((1 << (((u32) (temp_r0 << 0x1E) >> 0x1E) + 3)) * (1 << (((u32) (temp_r0 << 0x1C) >> 0x1E) + 3))) >> 1;
}
