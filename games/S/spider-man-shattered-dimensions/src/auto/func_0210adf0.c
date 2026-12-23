/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02111c28();                            /* extern */
extern s16 data_0213c28c;
extern s16 data_02164f08;

void func_0210adf0(void) {
    s32 temp_r0;

    temp_r0             = *(s32 *) 0x04000000;
    data_0213c28c       = 0;
    data_02164f08       = (s16) ((u32) (0x30000 & temp_r0) >> 0x10);
    *(s32 *) 0x04000000 = temp_r0 & 0xFFFCFFFF;
    func_02111c28();
}
