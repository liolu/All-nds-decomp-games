/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0200a1bc();                              /* extern */

void func_0200a614(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                         = func_0200a1bc();
    M2C_FIELD(temp_r0, u16 *, 0)    = (u16) ((M2C_FIELD(temp_r0, u16 *, 0) & ~3) | ((u16) (arg1 & 3) & 3));
    M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (4 | M2C_FIELD(temp_r0, s32 *, 0x34));
}
