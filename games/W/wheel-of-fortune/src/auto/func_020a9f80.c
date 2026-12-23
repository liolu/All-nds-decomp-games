/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020b0db4();                            /* extern */
extern s16 data_020e4b0c;
extern s16 data_020f2e28;

void func_020a9f80(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_020e4b0c       = 0;
    data_020f2e28       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
    func_020b0db4();
}
