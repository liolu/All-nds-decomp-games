/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020061f8(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r2 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + temp_r2);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 0x1000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~2);
}
