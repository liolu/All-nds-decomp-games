/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02030bcc(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_r0 & 1) {
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) ((temp_r0 & ~1) | 4);
    }
}
