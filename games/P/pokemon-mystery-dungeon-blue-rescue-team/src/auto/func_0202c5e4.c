/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0202c5e4(void *arg0, s32 arg1) {
    s16 temp_r3;

    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1A) <= 0) {
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
    temp_r3                      = M2C_FIELD(arg0, s16 *, 0x1A);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x18) < (s32) temp_r3) {
        return;
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (temp_r3 - 1);
}
