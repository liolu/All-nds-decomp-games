#include "m2c.h"

s32 func_0203366c();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021c7f4c(void *arg0, u32 arg1) {
    M2C_UNK var_r2;
    void **temp_r0;

    var_r2 = -1;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = 2;
            break;
        case 1:
            var_r2 = 3;
            break;
        case 2:
            var_r2 = 4;
            break;
        case 3:
            var_r2 = 5;
            break;
        case 4:
            var_r2 = 6;
            break;
        case 5:
            if (func_0203366c(data_020f57c0, 0) == 0) {
                var_r2 = 7;
            } else {
                var_r2 = 8;
            }
            break;
        case 6:
            var_r2 = 9;
            break;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, var_r2);
}
