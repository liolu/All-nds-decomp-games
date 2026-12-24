/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020aab70(); /* extern */

void func_ov102_02226244(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_020aab70(arg0 + 0x58, 8, 8, 0xF, 0xE, 0x80, 0x4C9);
    func_020aab5c(arg0 + 0x58, M2C_FIELD(arg0, s32 *, 0x5C), 0);
}
