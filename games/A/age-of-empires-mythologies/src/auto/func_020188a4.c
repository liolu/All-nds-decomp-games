/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02121f20();        /* extern */

void func_020188a4(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_02121f20(arg0 + (M2C_FIELD(arg0, u8 *, 0x340) * 4), arg1, arg2 * 4);
    M2C_FIELD(arg0, u8 *, 0x340) = (u8) (M2C_FIELD(arg0, u8 *, 0x340) + arg2);
}
