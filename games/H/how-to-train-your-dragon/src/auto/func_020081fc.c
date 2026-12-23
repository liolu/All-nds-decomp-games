/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020084dc();             /* extern */
M2C_UNK func_02008ac4();                            /* extern */
extern s32 *data_020fdcc8;

void func_020081fc(void) {
    s32 *temp_r0;

    func_02008ac4();
    temp_r0       = func_020084dc(2, -4, 0x40000, 0);
    data_020fdcc8 = temp_r0;
    *temp_r0      = 0xDEADBEEF;
}
