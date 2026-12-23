/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ef7d8();                            /* extern */
extern s16 data_021271c0;
extern s16 data_0214d444;

void func_020e6c90(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_021271c0       = 0;
    data_0214d444       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
    func_020ef7d8();
}
