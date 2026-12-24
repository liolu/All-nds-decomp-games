/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff87d4();                      /* extern */

void func_02040d28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    func_01ff87d4(arg0 + 0xE4);
    M2C_FIELD(arg0, s8 *, 0x18D) = 0;
}
