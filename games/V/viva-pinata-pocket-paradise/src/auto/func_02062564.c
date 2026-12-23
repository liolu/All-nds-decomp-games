/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffbf14();      /* extern */
M2C_UNK func_02062580();                         /* extern */

void func_02062564(s32 arg0, M2C_UNK arg1, s32 arg2) {
    func_01ffbf14(arg0 + 0x450, arg1, arg0 + 0x450, arg2);
    func_02062580(arg0);
}
