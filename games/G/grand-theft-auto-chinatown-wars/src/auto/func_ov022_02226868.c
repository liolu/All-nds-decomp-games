/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abc28();                      /* extern */

void func_ov022_02226868(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x17C) = 0;
    func_020abc28(arg0 + 0x174, arg1);
}
