/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053820();            /* extern */

void func_02062540(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xBEC) = arg1;
    func_02053820(arg0 + 0x3E4, 1, M2C_FIELD(arg0, s32 *, 0xBEC));
}
