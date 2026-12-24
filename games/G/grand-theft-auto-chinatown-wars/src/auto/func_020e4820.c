/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136ea8();               /* extern */

void func_020e4820(s32 arg0, s32 arg1, s32 arg2) {
    func_02136ea8(arg0, arg1, 0x10);
    func_02136ea8(arg2, arg0 + 0x10, 4);
}
