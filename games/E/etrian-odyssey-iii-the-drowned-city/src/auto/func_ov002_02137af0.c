/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e6b4();                /* extern */
void *func_ov002_021432e0();                        /* extern */

void func_ov002_02137af0(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                         = func_ov002_021432e0();
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s16 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x4A)  = (s8) ((0 - (func_0202e6b4(0, 1) * 2)) + 1);
    M2C_FIELD(temp_r0, s8 *, 0x4B)  = (s8) ((0 - (func_0202e6b4(0, 1) * 2)) + 1);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = arg1;
}
