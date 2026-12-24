/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111314();                             /* extern */
M2C_UNK func_02124da0();     /* extern */

void func_02123224(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02124da0(arg0 + 0x4C, func_02111314(arg1), (u16) ((u8) (arg2 >> 8) | (0xFF00 & (arg2 << 8))), arg3, arg4);
}
