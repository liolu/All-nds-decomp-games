/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02044380();             /* extern */
M2C_UNK func_02044e18(); /* extern */
extern M2C_UNK data_0215c9b4;

M2C_UNK **func_02046824(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02044e18(arg0, arg3, arg1, arg2, 0x12C, -1, 0);
    *arg0 = &data_0215c9b4;
    func_02044380(arg0, 2);
    return arg0;
}
