/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_020175f0(void *arg0, s32 arg1) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 4) = (s32) (arg1 << 8);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (arg1 >> 0x18);
    temp_r2                   = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r2 & 0x80) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r2 | ~0x7F);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r2 & 0x7F);
}
