/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7d8();            /* extern */

void func_ov050_02222c2c(void *arg0) {
    func_020af7d8(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0x31);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x44), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x44), -1, 7, 1, 0, 1);
}
