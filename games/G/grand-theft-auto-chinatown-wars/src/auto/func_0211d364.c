/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02143468(); /* extern */
M2C_UNK func_021438c4();               /* extern */
extern M2C_UNK data_0216f0a8;
extern M2C_UNK data_0216f118;
extern M2C_UNK data_0216f16c;
extern M2C_UNK data_0216f184;

void func_0211d364(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == -1) {
        var_r4 = M2C_FIELD(arg0, s32 *, 8) - arg2;
    }
    if (var_r4 > (s32) M2C_FIELD(arg0, s32 *, 8)) {
        func_02143468(&data_0216f16c, &data_0216f118, &data_0216f0a8, 0x4F);
    }
    if (arg2 > (s32) (M2C_FIELD(arg0, s32 *, 8) - var_r4)) {
        func_02143468(&data_0216f184, &data_0216f118, &data_0216f0a8, 0x50);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0) + var_r4;
    func_021438c4(temp_r0, temp_r0 + arg2, (M2C_FIELD(arg0, s32 *, 8) - var_r4) - arg2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
}
