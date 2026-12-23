/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02145e98();          /* extern */

void func_021456cc(void *arg0, s32 arg1, s8 arg2) {
    s32 sp0;

    func_02145e98(&sp0, arg0, arg1);
    M2C_FIELD(arg0, s32 *, 4)   = sp0;
    M2C_FIELD(arg0, s8 *, 0x4E) = arg2;
}
