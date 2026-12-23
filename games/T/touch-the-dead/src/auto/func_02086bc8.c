/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s16 data_020af420;
extern s16 data_020d1df8;

void func_02086bc8(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_020af420       = 0;
    data_020d1df8       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
