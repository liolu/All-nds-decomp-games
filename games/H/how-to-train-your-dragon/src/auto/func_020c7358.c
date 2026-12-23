/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s16 data_020fc4c4;
extern s16 data_0210fb78;

void func_020c7358(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_020fc4c4       = 0;
    data_0210fb78       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
}
