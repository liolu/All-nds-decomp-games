/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b6fd0();                /* extern */
s32 func_ov153_0223b248();                   /* extern */
extern M2C_UNK data_021ec8b0;

s32 func_ov153_022378bc(s32 arg0, s32 arg1) {
    u32 var_r4;
    void *temp_r0;

    var_r4 = 0;
loop_1:
    temp_r0 = func_020b6fd0(&data_021ec8b0, var_r4);
    if ((temp_r0 != NULL) && (arg1 == M2C_FIELD(temp_r0, u16 *, 0))) {
        return func_ov153_0223b248(arg0, M2C_FIELD(temp_r0, u8 *, 8));
    }
    var_r4 += 1;
    if (var_r4 >= 6U) {
        return 0;
    }
    goto loop_1;
}
