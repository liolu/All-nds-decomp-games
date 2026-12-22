#include "m2c.h"

s32 func_020501d8();                         /* extern */
M2C_UNK func_02076188(); /* extern */

void func_020741f4(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    func_02076188(arg0 + 0x4C, func_020501d8(arg1), (u16) ((u8) (arg2 >> 8) | ((arg2 << 8) & 0xFF00)), arg3, arg4);
}
