/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_ov002_020d01bc();                   /* extern */
extern s32 data_020a78b4;

s32 func_02001ac0(s32 arg0) {
    s32 temp_r5;

    temp_r5 = data_020a78b4;
    if (temp_r5 != 0) {
        func_ov002_020d01bc(temp_r5);
        func_020013ac(temp_r5);
    }
    data_020a78b4 = 0;
    return arg0;
}
