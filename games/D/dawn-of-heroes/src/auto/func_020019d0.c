/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_ov004_020cb248();                   /* extern */
extern s32 data_020a78c0;

s32 func_020019d0(s32 arg0) {
    s32 temp_r5;

    temp_r5 = data_020a78c0;
    if (temp_r5 != 0) {
        func_ov004_020cb248(temp_r5);
        func_020013ac(temp_r5);
    }
    data_020a78c0 = 0;
    return arg0;
}
