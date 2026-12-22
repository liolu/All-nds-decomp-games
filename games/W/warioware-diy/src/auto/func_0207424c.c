#include "m2c.h"

s32 func_020501d8();                         /* extern */
M2C_UNK func_020762b0();      /* extern */

void func_0207424c(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_020762b0(arg0 + 0x4C, func_020501d8(arg1), (u16) ((u8) (arg2 >> 8) | ((arg2 << 8) & 0xFF00)), arg3);
}
