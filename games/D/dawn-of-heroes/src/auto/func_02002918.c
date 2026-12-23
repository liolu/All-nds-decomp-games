/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02008b70();                         /* extern */
extern s32 data_020a85c8;

s32 func_02002918(s32 arg0) {
    s32 temp_r5;

    temp_r5 = data_020a85c8;
    if (temp_r5 != 0) {
        func_02008b70(temp_r5);
        func_020013ac(temp_r5);
    }
    data_020a85c8 = 0;
    return arg0;
}
