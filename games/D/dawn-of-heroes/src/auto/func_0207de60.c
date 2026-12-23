/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d1d4();                             /* extern */
M2C_UNK func_0207f97c();          /* extern */

void func_0207de60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0207f97c(arg0 + 0x4C, func_0206d1d4(arg1), (u16) ((u8) (arg2 >> 8) | (0xFF00 & (arg2 << 8))), arg3);
}
