/* compiler: 1.2/base */
#include "m2c.h"

void func_0200e364(void **arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6) {
    u16 var_r3;

    var_r3 = (arg3 & 0x3FF) | ((arg4 << 0xC) & 0xF000);
    if (arg5 != 0) {
        var_r3 |= 0x800;
    }
    if (arg6 != 0) {
        var_r3 |= 0x400;
    }
    M2C_FIELD(*arg0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, u16), 0x20)(arg0, arg1, arg2, var_r3);
}
