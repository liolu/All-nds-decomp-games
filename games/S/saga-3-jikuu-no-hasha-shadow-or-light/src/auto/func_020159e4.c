/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020113a0();                            /* extern */
extern s16 data_0210e9b8;
extern s16 data_021366b4;

void func_020159e4(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_0210e9b8       = 0;
    data_021366b4       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
    func_020113a0();
}
