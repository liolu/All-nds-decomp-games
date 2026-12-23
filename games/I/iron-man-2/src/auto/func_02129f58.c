/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02129f44();       /* extern */
s32 func_0212c784();                             /* extern */
s32 func_0212c790();                             /* extern */

void func_02129f58(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = func_0212c784(arg2);
    func_02129f44(arg0, arg1, M2C_FIELD(arg1, s32 *, 0x1D4) + temp_r4, M2C_FIELD(arg1, s32 *, 0x1D8) + func_0212c790(arg2));
}
