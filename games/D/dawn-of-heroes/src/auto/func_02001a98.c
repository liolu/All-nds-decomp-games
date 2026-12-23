/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_ov007_020fcbf0();                   /* extern */
extern s32 data_020a78bc;

s32 func_02001a98(s32 arg0) {
    s32 temp_r5;

    temp_r5 = data_020a78bc;
    if (temp_r5 != 0) {
        func_ov007_020fcbf0(temp_r5);
        func_020013ac(temp_r5);
    }
    data_020a78bc = 0;
    return arg0;
}
