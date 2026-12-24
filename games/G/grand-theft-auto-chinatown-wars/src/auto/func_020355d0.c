/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

void func_020355d0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE84) = (s32) data_027e02d0;
    M2C_FIELD(arg0, u16 *, 0xEC4) = (u16) (0x200 | M2C_FIELD(arg0, u16 *, 0xEC4));
}
