/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f7d14();                              /* extern */

void func_020f7b5c(void *arg0, s16 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0 = func_020f7d14();
    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg1 << 8);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg2 << 8);
        return;
    }
    M2C_FIELD(temp_r0, s16 *, 0) = arg1;
    M2C_FIELD(temp_r0, s16 *, 2) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r0, s16 *, 0) << 8);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r0, s16 *, 2) << 8);
}
