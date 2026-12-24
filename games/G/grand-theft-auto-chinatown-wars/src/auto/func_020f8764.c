/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f8780();      /* extern */

void func_020f8764(M2C_UNK arg0, s32 arg1) {
    func_020f8780(arg0, arg1 & 0x1F, (s32) (0x3E0 & arg1) >> 5, (s32) (arg1 & 0x7C00) >> 0xA);
}
