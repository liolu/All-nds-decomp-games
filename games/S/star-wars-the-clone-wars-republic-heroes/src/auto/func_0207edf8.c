/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207e520();               /* extern */
extern s32 data_0209f9bc;

void func_0207edf8(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r6;
    u32 var_r4;
    void *var_r5;

    var_r5  = arg0;
    temp_r6 = data_0209f9bc;
    var_r4  = 0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 4);
        if (temp_r1 != -1) {
            func_0207e520(temp_r6, temp_r1, arg1);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 8U);
}
