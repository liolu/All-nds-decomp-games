/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_0204a938();                         /* extern */
extern s32 data_020a78e8;

s32 func_02051190(s32 arg0) {
    s32 temp_r5;

    temp_r5 = data_020a78e8;
    if (temp_r5 != 0) {
        func_0204a938(temp_r5);
        func_020013ac(temp_r5);
    }
    data_020a78e8 = 0;
    return arg0;
}
