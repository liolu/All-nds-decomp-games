/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021161f8();
s32 func_021193c8();
s32 func_0211955c();
s32 func_02116cc8();
s32 func_0211b490();
s32 func_0211b528();
s32 func_02143468();
extern M2C_UNK data_0216e5d0;
extern M2C_UNK data_0216e5f8;
extern M2C_UNK data_0216e640;

s32 func_021185e4(s32 arg0, void *arg1, s32 arg2) {
    s32 var_r4;
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, u32 *, 0);
    var_r4  = 0;
    switch (temp_r3) {
        case 0:
            var_r4 = func_021161f8(arg0, (s32) arg1, arg2);
            break;
        case 1:
            var_r4 = func_021193c8(arg0, (s32) arg1, arg2);
            break;
        case 5:
            var_r4 = func_0211955c(arg0, (s32) arg1, arg2);
            break;
        case 2:
            var_r4 = func_02116cc8(arg0, (s32) arg1, arg2);
            break;
        case 4:
            var_r4 = func_0211b490(arg0, (s32) arg1, arg2);
            break;
        case 6:
            var_r4 = func_0211b528(arg0, (s32) arg1, arg2);
            break;
        default:
            func_02143468((s32) &data_0216e640, (s32) &data_0216e5f8, (s32) &data_0216e5d0, 0x166);
            break;
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg1, s32 *, 0x1C) = var_r4;
    }
    return var_r4;
}
