/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203df68();                                /* extern */
void *func_ov002_021421f4();                 /* extern */

void func_ov002_02142554(M2C_UNK arg0) {
    void *temp_r0;

    if (func_0203df68() == 1) {
        return;
    }
    temp_r0                         = func_ov002_021421f4(arg0);
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0x18;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2A)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x29)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x28)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x48)  = -1;
    M2C_FIELD(temp_r0, s8 *, 0x18)  = 0;
}
