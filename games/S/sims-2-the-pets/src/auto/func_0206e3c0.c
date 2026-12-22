/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0206e3c0(void *arg0, s32 arg1) {
    s32 temp_r3;

    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) + arg1);
    temp_r3                      = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_r3 < -0x3E8) {
        M2C_FIELD(arg0, s32 *, 0xE8) = -0x3E8;
        return;
    }
    if (temp_r3 > 0x3E8) {
        M2C_FIELD(arg0, s32 *, 0xE8) = 0x3E8;
    }
}
