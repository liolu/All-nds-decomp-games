/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s16 data_020cfc58;
extern s16 data_020e905c;

void func_02004040(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_020cfc58       = 0;
    data_020e905c       = (s16) ((u32) (temp_r0 & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
