/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6a8c();                            /* extern */
M2C_UNK func_020ad8e8();             /* extern */
extern M2C_UNK data_02161b10;

M2C_UNK **func_020ad838(M2C_UNK **arg0, s32 arg1) {
    func_020a6a8c();
    *arg0 = &data_02161b10;
    func_020ad8e8(arg0, arg1);
    return arg0;
}
