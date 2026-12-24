#include "m2c.h"

s32 func_02066b58();
void func_02066c04(s32 arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    s32 temp_r0;

    temp_r0 = func_02066b58(arg0, arg1);
    *arg2   = 0xFF;
    *arg3   = 0xFF;
    if (temp_r0 == 0) {
        return;
    }
    *arg2 = (s8) ((s32) M2C_FIELD(temp_r0, u16 *, 6) >> 8);
    *arg3 = (s8) M2C_FIELD(temp_r0, u16 *, 6);
}
