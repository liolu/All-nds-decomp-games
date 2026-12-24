/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6fd0();                  /* extern */
extern M2C_UNK data_021ec8b0;

void func_020b6970(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        M2C_FIELD(var_r5, s32 *, 0) = func_020b6fd0(&data_021ec8b0, var_r4);
        M2C_FIELD(var_r5, s16 *, 4) = 0;
        M2C_FIELD(var_r5, s16 *, 6) = 0;
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 6U);
}
