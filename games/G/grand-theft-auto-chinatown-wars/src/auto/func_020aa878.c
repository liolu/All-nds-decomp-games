/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020713d4();                    /* extern */
s32 func_020a74d4();                             /* extern */
M2C_UNK func_020aa4ac();                            /* extern */
M2C_UNK func_020aa5c0();             /* extern */
s32 func_020aa694();                 /* extern */
M2C_UNK func_020aa7b8();             /* extern */
extern M2C_UNK data_02162638;

M2C_UNK **func_020aa878(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;

    func_020aa4ac();
    *arg0   = &data_02162638;
    temp_r5 = func_020aa694(arg0, arg1);
    func_020713d4(temp_r5 + 0x30, func_020a74d4(arg2));
    func_020aa7b8(arg0, temp_r5 + 0x30);
    func_020aa5c0(arg0, temp_r5);
    return arg0;
}
