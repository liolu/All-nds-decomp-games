/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                   /* extern */
extern s32 data_0215da10;
extern M2C_UNK *data_0215da14;

s32 func_02054600(s32 arg0) {
    M2C_UNK *temp_r5;
    s32 temp_r1;

    temp_r1       = data_0215da10 - 1;
    data_0215da10 = temp_r1;
    if (temp_r1 == 0) {
        temp_r5 = data_0215da14;
        if (temp_r5 != NULL) {
            func_02004634(*temp_r5);
            func_02004634(temp_r5);
        }
        data_0215da14 = NULL;
    }
    return arg0;
}
