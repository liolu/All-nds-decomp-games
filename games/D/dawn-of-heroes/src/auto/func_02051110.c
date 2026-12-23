/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                         /* extern */
M2C_UNK func_02017698();                         /* extern */
extern s32 data_020b08ec;

s32 func_02051110(s32 arg0) {
    s32 temp_r5;

    temp_r5 = data_020b08ec;
    if (temp_r5 != 0) {
        func_02017698(temp_r5);
        func_020013ac(temp_r5);
    }
    data_020b08ec = 0;
    return arg0;
}
