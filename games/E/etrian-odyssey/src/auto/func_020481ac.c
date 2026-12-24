#include "m2c.h"

M2C_UNK func_020481f0(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */

s32 func_020481ac(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (arg0 == 0) {
        return 0;
    }
    func_020481f0(arg0, (arg3 * 0x18) + arg0, arg1, arg2, arg3);
    return arg0;
}
