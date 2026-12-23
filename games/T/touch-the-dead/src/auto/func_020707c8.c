/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053788();                         /* extern */
M2C_UNK func_0206e5dc();           /* extern */
M2C_UNK func_0206e678();                 /* extern */
s32 func_0207074c();                   /* extern */
extern M2C_UNK data_020ad354;

s32 func_020707c8(void *arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 var_r4;
    void *temp_r1;
    void *temp_r1_2;

    var_r4 = arg1;
    if (arg3 == 0) {
        if (var_r4 != 0) {
            func_02053788(1);
            var_r4 = 0;
            goto block_10;
        }
        return 0;
    }
    if (arg3 >= -3U) {
        func_0206e5dc(arg0, &data_020ad354);
        goto block_10;
    }
    var_r4 = func_0207074c(var_r4, arg2, arg3);
    if (var_r4 == 0) {
        if (arg0 != NULL) {
            func_0206e678(arg0, 4);
            goto block_10;
        }
        return 0;
    }
block_10:
    if (arg0 != NULL) {
        temp_r1                           = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_r1, s32 *, 0x24)   = (s32) (M2C_FIELD(temp_r1, s32 *, 0x24) - arg2);
        temp_r1_2                         = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_r1_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x24) + arg3);
    }
    return var_r4;
}
