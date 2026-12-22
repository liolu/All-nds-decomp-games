#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
M2C_UNK func_020651c4();               /* extern */
extern M2C_UNK data_020ff580;
extern M2C_UNK data_020ff5f0;
extern M2C_UNK data_020ff644;
extern M2C_UNK data_020ff65c;

void func_02059e78(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = arg1;
    if (var_r5 == -1) {
        var_r5 = M2C_FIELD(arg0, s32 *, 8) - arg2;
    }
    if (var_r5 > (s32) M2C_FIELD(arg0, s32 *, 8)) {
        func_020640a8(&data_020ff644, &data_020ff5f0, &data_020ff580, 0x4F);
    }
    if (arg2 > (s32) (M2C_FIELD(arg0, s32 *, 8) - var_r5)) {
        func_020640a8(&data_020ff65c, &data_020ff5f0, &data_020ff580, 0x50);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0) + var_r5;
    func_020651c4(temp_r0, temp_r0 + arg2, (M2C_FIELD(arg0, s32 *, 8) - var_r5) - arg2);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
}
