/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84a8();    /* extern */
M2C_UNK func_0202a5b8();      /* extern */

void func_02094398(s32 arg0, void *arg1) {
    s32 sp4[2];
    s32 sp0[1];

    (*(s32 *) sp0) = (s32) M2C_FIELD(arg1, s16 *, 0x9A);
    func_01ff84a8(sp4, arg1 + 0x22, sp0);
    func_0202a5b8(arg0, arg1 + 0x30, sp4);
}
