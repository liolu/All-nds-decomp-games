#include "m2c.h"

void *func_0201e334();                       /* extern */

void func_02076aa0(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_0201e334(9);
    M2C_FIELD(temp_r0, s8 *, 0x1C)  = (s8) M2C_FIELD(arg0, s8 *, 0x1C);
    M2C_FIELD(temp_r0, s16 *, 0x58) = 0xE;
    M2C_FIELD(arg0, s32 *, 0x10)    = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x14)    = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + 0x100);
}
