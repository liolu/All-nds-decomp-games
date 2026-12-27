#include "m2c.h"

s32 func_020fdba0(); /* extern */
void *func_02102ef4();                              /* extern */

s32 func_020ff998(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r4_2;

    temp_r4_2 = func_02102ef4();
    temp_r4   = func_020fdba0(5, arg0, M2C_FIELD(temp_r4_2, s32 *, 0x24), M2C_FIELD(func_02102ef4(), u16 *, 0xA4), 0, 0);
    M2C_FIELD(func_02102ef4(), s32 *, 0x204) = 0;
    return temp_r4;
}
