/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201c1f4();                            /* extern */

void func_0201c7ac(void *arg0, void *arg1, s32 arg2) {
    func_0201c1f4();
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
