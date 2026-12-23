/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffd514();               /* extern */

void func_02071c48(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_01ffd514(arg1, arg0 + 0x20 + (arg2 * 2), (arg3 - arg2) * 2);
    M2C_FIELD(arg0, s8 *, 0x220) = 1;
}
