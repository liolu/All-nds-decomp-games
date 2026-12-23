/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208f248();               /* extern */

void func_02046998(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = arg2;
    if (arg3 == 1) {
        var_r4 += M2C_FIELD(arg1, s32 *, 0x14);
    }
    func_0208f248(arg0 + 0x48, M2C_FIELD(arg1, s32 *, 0xC) + var_r4, 0);
    M2C_FIELD(arg1, s32 *, 0x14) = var_r4;
    M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x98) = var_r4;
}
