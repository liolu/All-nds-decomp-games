/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020055bc();
void func_020c0d38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];

    (*(s32 *) sp0)           = arg1;
    M2C_FIELD(sp0, s32 *, 4) = 0x40;
    func_020055bc(arg0, (s32) sp0, arg2, arg3);
}
