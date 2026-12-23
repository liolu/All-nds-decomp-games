/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02016ae4();                            /* extern */
extern s16 data_0205dc2c;
extern s16 data_02064d08;

void func_0201bd7c(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_0205dc2c       = 0;
    data_02064d08       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
    func_02016ae4();
}
