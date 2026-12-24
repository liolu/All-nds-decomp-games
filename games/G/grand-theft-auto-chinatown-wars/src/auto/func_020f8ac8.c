/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000();          /* extern */

void func_020f8ac8(s32 arg0, s32 arg1) {
    func_01ff8000(arg0 + 0x14, arg0 + 0x20, 1, arg1);
}
