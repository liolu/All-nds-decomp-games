/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s16 data_02153220;
extern s16 data_0216739c;

void func_02111368(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_02153220       = 0;
    data_0216739c       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
