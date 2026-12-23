/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s16 data_020b94e8;
extern s16 data_020d3b20;

void func_02088914(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_020b94e8       = 0;
    data_020d3b20       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
