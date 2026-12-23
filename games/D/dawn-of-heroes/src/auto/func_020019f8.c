/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_ov008_0210628c();                   /* extern */
extern s32 data_020a78ec;

s32 func_020019f8(s32 arg0) {
    s32 temp_r5;

    temp_r5 = data_020a78ec;
    if (temp_r5 != 0) {
        func_ov008_0210628c(temp_r5);
        func_020013ac(temp_r5);
    }
    data_020a78ec = 0;
    return arg0;
}
