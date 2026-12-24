/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa4ac();                            /* extern */
M2C_UNK func_020aa8d0();             /* extern */
extern M2C_UNK data_02162638;

M2C_UNK **func_020aa758(M2C_UNK **arg0, s32 arg1) {
    func_020aa4ac();
    *arg0 = &data_02162638;
    func_020aa8d0(arg0, arg1);
    return arg0;
}
