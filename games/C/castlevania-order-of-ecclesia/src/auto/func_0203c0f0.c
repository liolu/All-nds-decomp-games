#include "m2c.h"

s32 func_02028e90();                /* extern */
void *func_0202bd8c();                              /* extern */

s32 func_0203c0f0(void *arg0, void *arg1) {
    s16 temp_r1;
    void *temp_r0;

    if ((s32) M2C_FIELD(arg0, s16 *, 0x6C) < 0) {
        return 0;
    }
    temp_r0 = func_0202bd8c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_02028e90(arg1, M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 8)) == 0) {
        return 0;
    }
    temp_r1                      = M2C_FIELD(arg0, s16 *, 0x88);
    M2C_FIELD(arg1, s16 *, 0x88) = temp_r1;
    M2C_FIELD(arg1, s16 *, 0x86) = temp_r1;
    return 1;
}
