/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c6a4();                            /* extern */

void func_0200c690(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg1 + (arg2 & ~3));
    func_0200c6a4();
}
