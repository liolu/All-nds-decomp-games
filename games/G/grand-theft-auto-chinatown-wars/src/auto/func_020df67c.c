/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020437bc();
void func_020df67c(s32 arg0, void *arg1) {
    s32 sp0[3];

    (*(s32 *) sp0)           = M2C_FIELD(arg1, s32 *, 0x4A0);
    M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 0x4A4);
    M2C_FIELD(sp0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 0x4A8);
    M2C_FIELD(sp0, s32 *, 8) = 0xFFFFFE67;
    func_020437bc(arg0, (s32) arg1, (s32) sp0);
}
