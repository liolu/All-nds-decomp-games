/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000();      /* extern */

void func_020437a8(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_01ff8000(arg2, arg1, arg3, arg0 + 0x1C);
}
