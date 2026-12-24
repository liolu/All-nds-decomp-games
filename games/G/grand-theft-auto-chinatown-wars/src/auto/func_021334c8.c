/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s16 data_02170cc0;
extern s16 data_021f943c;

void func_021334c8(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_02170cc0       = 0;
    data_021f943c       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
