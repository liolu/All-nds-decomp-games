/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s16 data_020b5694;
extern s16 data_020c2578;

void func_0203d6fc(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_020b5694       = 0;
    data_020c2578       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
