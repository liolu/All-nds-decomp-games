/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_0201eb90();                              /* extern */

void func_0201d7d0(void) {
    void *temp_r0;

    temp_r0                         = func_0201eb90();
    M2C_FIELD(temp_r0, s32 *, 0)    = 0x3FFF23;
    M2C_FIELD(temp_r0, s8 *, 4)     = 0xF;
    M2C_FIELD(temp_r0, s8 *, 5)     = 4;
    M2C_FIELD(temp_r0, s16 *, 6)    = 0x384;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 4;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 4;
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 1;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 3;
}
