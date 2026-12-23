#include "m2c.h"

s16 func_02082030();                     /* extern */

void func_ov005_020bfc9c(void *arg0) {
    s16 temp_r0_2;
    s32 temp_r2;
    void *temp_r0;
    void *temp_r2_2;
    void *temp_r3;

    temp_r0 = M2C_FIELD(arg0, void **, 0x20);
    temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x4C);
    if (temp_r2 != 0) {
        if (M2C_FIELD(arg0, void **, 0x30) == NULL) {
            return;
        }
        temp_r0_2                       = func_02082030(temp_r0, (u16) temp_r2);
        temp_r3                         = M2C_FIELD(arg0, void **, 0x30);
        M2C_FIELD(temp_r3, s8 *, 0x54)  = (s8) M2C_FIELD(arg0, s32 *, 0x584);
        M2C_FIELD(temp_r3, s16 *, 0x50) = temp_r0_2;
        M2C_FIELD(temp_r3, s8 *, 0x5A)  = 1;
        return;
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0x30);
    if (temp_r2_2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2_2, s8 *, 0x54)  = (s8) M2C_FIELD(arg0, s32 *, 0x584);
    M2C_FIELD(temp_r2_2, s16 *, 0x50) = 0;
    M2C_FIELD(temp_r2_2, s8 *, 0x5A)  = 1;
}
