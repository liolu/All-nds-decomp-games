/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

void func_02029a00(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, u16 *, 6)    = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~4);
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    temp_r1                      = 0xFFFF001F >> 0x10;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, u16 *, 6)    = (u16) (M2C_FIELD(arg0, u16 *, 6) & 0xFFFF001F);
    M2C_FIELD(arg0, s16 *, 0xE)  = (s16) temp_r1;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) temp_r1;
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = (s16) temp_r1;
    M2C_FIELD(arg0, s16 *, 0xC)  = (s16) temp_r1;
}
