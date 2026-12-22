#include "m2c.h"

s32 func_020498e4();                         /* extern */
M2C_UNK func_02063aa8(); /* extern */

void func_02061638(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_02063aa8(arg0 + 0x4C, func_020498e4(arg1), (u16) ((u8) (arg2 >> 8) | ((arg2 << 8) & 0xFF00)), arg3, arg4);
}
