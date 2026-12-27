#include "m2c.h"

M2C_UNK func_021214a4();      /* extern */
s32 func_021221c8();                         /* extern */

void func_0211eccc(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    func_021214a4(arg0 + 0x4C, func_021221c8(arg1), (u16) ((u8) (arg2 >> 8) | ((arg2 << 8) & 0xFF00)), arg3);
}
