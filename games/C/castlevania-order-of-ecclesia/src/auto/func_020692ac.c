#include "m2c.h"

void *func_0206a528();                       /* extern */

void func_020692ac(void *arg0, void *arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_0206a528(arg2);
    if (M2C_FIELD(temp_r0, u16 *, 0x18) & 5) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(temp_r0, s32 *, 8));
}
