/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019e4();                            /* extern */
M2C_UNK func_020152b8();                 /* extern */
M2C_UNK func_0205b47c();             /* extern */

void *func_0205b508(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    func_020019e4();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_020152b8(arg0, arg1);
    func_0205b47c(&sp0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = sp0;
    return arg0;
}
