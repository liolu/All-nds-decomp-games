/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021238a4();
void func_02110fac();
void func_021228e8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    (*(s32 *) sp0)           = func_021238a4(0, arg1);
    M2C_FIELD(sp0, s32 *, 4) = func_021238a4(0, arg2);
    func_02110fac(M2C_FIELD(arg0, s32 *, 0x18), (s32) sp0);
}
