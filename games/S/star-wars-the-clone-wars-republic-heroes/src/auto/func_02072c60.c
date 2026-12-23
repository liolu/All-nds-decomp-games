/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02072cb0();        /* extern */
M2C_UNK func_0207c6e4();    /* extern */
extern M2C_UNK data_020aba58;

M2C_UNK **func_02072c60(M2C_UNK **arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_0207c6e4(arg0, arg1, 0);
    *arg0 = &data_020aba58;
    func_02072cb0(arg0, arg2, arg3);
    return arg0;
}
