/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b4();                                /* extern */
extern M2C_UNK data_02161e38;

void func_020ad9fc(s32 arg0, u32 arg1) {
    u32 var_r4;
    void *temp_r1;

    var_r4  = arg1;
    temp_r1 = func_020a74b4() + 0x298;
    if (var_r4 >= (u32) M2C_FIELD(&data_02161e38, u32 *, 8)) {
        var_r4 = M2C_FIELD(&data_02161e38, u32 *, 8);
    }
    M2C_FIELD(temp_r1, s8 *, 0x1E) = (s8) var_r4;
}
