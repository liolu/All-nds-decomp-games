#include "m2c.h"

void *func_02039438();                              /* extern */
s32 func_02039ef0();                                /* extern */

void func_0208a668(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r2;
    void *temp_r0;

    if (func_02039ef0() == 0xFF) {
        return;
    }
    temp_r0 = func_02039438();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x2C) + arg1);
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x2C) <= 0) {
        if (arg2 == 0) {
            M2C_FIELD(temp_r0, s16 *, 0x2C) = 1;
        } else {
            M2C_FIELD(temp_r0, s16 *, 0x2C) = 0;
            M2C_FIELD(temp_r0, u16 *, 0x46) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x46) | 1);
        }
    } else if (M2C_FIELD(temp_r0, u16 *, 0x46) & 1) {
        M2C_FIELD(temp_r0, s16 *, 0x2C) = 0;
    }
    temp_r2 = M2C_FIELD(temp_r0, s16 *, 0x22);
    if ((s32) M2C_FIELD(temp_r0, s16 *, 0x2C) > (s32) temp_r2) {
        M2C_FIELD(temp_r0, s16 *, 0x2C) = temp_r2;
    }
}
