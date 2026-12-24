/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073974();             /* extern */
M2C_UNK func_02082688();        /* extern */
extern M2C_UNK data_02160254;

M2C_UNK **func_02082664(M2C_UNK **arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02073974(arg0, arg3);
    *arg0 = &data_02160254;
    func_02082688(arg0, arg1, arg2);
    return arg0;
}
