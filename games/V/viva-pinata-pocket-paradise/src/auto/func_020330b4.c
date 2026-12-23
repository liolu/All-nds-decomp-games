/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_020330b4(s32 arg0) {
    s32 temp_r2;

    temp_r2 = (s32) (((0x1F & arg0) * 0xB3) + 0x953) >> 8;
    return (u16) (0x8000 | ((temp_r2 << 0xA) | ((temp_r2 << 5) | temp_r2)));
}
