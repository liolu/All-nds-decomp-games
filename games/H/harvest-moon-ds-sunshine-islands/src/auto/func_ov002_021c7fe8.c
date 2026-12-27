#include "m2c.h"

void func_ov002_021c7fe8(void *arg0, u32 arg1) {
    s32 var_r2;
    void **temp_r0;

    var_r2 = -1;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = 0x190;
            break;
        case 1:
            var_r2 = 0x191;
            break;
        case 2:
            var_r2 = 0x192;
            break;
        case 3:
            var_r2 = 0x193;
            break;
        case 4:
            var_r2 = 0x194;
            break;
        case 5:
            var_r2 = 0x195;
            break;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x20)(temp_r0, var_r2);
}
