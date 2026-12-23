/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077bfc(); /* extern */
extern M2C_UNK data_020b85c8;

M2C_UNK **func_02077d18(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02077bfc(arg0, 2, arg1, arg2, arg3, arg4);
    *arg0 = &data_020b85c8;
    return arg0;
}
