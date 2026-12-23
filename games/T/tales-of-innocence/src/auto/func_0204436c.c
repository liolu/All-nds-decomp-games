/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s16 data_0209396c;
extern s16 data_02107a10;

void func_0204436c(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_0209396c       = 0;
    data_02107a10       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
