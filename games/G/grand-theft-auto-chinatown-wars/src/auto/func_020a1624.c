/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa4ac();                            /* extern */
M2C_UNK func_020aa5c0();             /* extern */
extern M2C_UNK data_0216264c;

M2C_UNK **func_020a1624(M2C_UNK **arg0, s32 arg1) {
    func_020aa4ac();
    *arg0 = &data_0216264c;
    func_020aa5c0(arg0, arg1);
    return arg0;
}
