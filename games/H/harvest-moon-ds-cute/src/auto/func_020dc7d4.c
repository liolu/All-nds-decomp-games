#include "m2c.h"

void *func_020dc5d4();                              /* extern */

void func_020dc7d4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020dc5d4();
    if (M2C_FIELD(arg0, u8 *, 0xA) == 0) {
        M2C_FIELD(temp_r0, s16 *, 0) = (s16) (arg1 >> 8);
        M2C_FIELD(temp_r0, s16 *, 2) = (s16) (arg2 >> 8);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
}
