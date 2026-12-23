/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02072c84();        /* extern */
M2C_UNK func_0207c750();                            /* extern */
extern M2C_UNK data_020aba58;

M2C_UNK **func_02072c40(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0207c750();
    *arg0 = &data_020aba58;
    func_02072c84(arg0, arg4, arg5);
    return arg0;
}
