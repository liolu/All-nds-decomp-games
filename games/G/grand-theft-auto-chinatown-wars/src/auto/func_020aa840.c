/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02071354();                    /* extern */
M2C_UNK func_020aa4ac();                            /* extern */
M2C_UNK func_020aa5c0();             /* extern */
s32 func_020aa694();                 /* extern */
extern M2C_UNK data_02162638;

M2C_UNK **func_020aa840(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_020aa4ac();
    *arg0   = &data_02162638;
    temp_r0 = func_020aa694(arg0, arg1);
    func_02071354(temp_r0 + 0x30, arg2);
    func_020aa5c0(arg0, temp_r0);
    return arg0;
}
