/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202d3e8();                 /* extern */

void func_0202d8dc(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r5                      = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0202d3e8(arg0, 0x100);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r4;
    M2C_FIELD(arg0, s32 *, 4)    = temp_r5;
}
