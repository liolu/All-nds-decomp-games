/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a7dc();                 /* extern */
M2C_UNK func_020d0050();                 /* extern */

void *func_020d0014(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s8 *, 0)  = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0201a7dc(arg0 + 8);
    func_0201a7dc(arg0 + 0x14, arg2);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28)  = 0;
    if (arg3 != 0) {
        func_020d0050(arg0, 1);
    }
    return arg0;
}
