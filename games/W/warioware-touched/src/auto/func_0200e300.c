/* compiler: 1.2/base */
#include "m2c.h"

void func_0200e300(void **arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    u16 var_r1;

    var_r1 = (arg1 & 0x3FF) | ((arg2 << 0xC) & 0xF000);
    if (arg3 != 0) {
        var_r1 |= 0x800;
    }
    if (arg4 != 0) {
        var_r1 |= 0x400;
    }
    M2C_FIELD(*arg0, M2C_UNK(**)(void **, u16), 0x10)(arg0, var_r1);
}
