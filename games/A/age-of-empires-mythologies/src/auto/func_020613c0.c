/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cdf64();      /* extern */
s32 func_020ce13c();                                /* extern */
M2C_UNK func_020ce188();                         /* extern */

void func_020613c0(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 sp4;
    s32 sp0;

    if ((M2C_FIELD(arg0, s32 *, 0xC0) == 0) || (func_020ce13c() == 0)) {
        sp4 = *arg2;
        sp0 = *arg3;
        func_020cdf64(M2C_FIELD(arg0, s32 *, 0xC0), arg1, &sp4, &sp0);
        func_020ce188(M2C_FIELD(arg0, s32 *, 0xC0));
    }
}
