/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02077f50();                        /* extern */
M2C_UNK func_0207b304();          /* extern */
extern s32 data_027e036c;

void func_0207a584(void *arg0, s32 arg1, void *arg2, s32 arg3, u32 arg4) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r5;
    void *var_r7;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    sp0    = arg1;
    var_r7 = arg2;
    sp4    = arg3;
    do {
        temp_r5 = M2C_FIELD(var_r7, u8 *, 4) << 5;
        func_0207b304(data_027e036c, sp0, var_r4, temp_r5);
        sp0 += temp_r5;
        if (temp_r5 <= arg4) {
            var_r4 += arg4;
        } else {
            var_r4 = func_02077f50(var_r4 + temp_r5, arg4);
        }
        var_r7 += 8;
        temp_r0 = sp4 - 1;
        sp4     = temp_r0;
    } while (temp_r0 != 0);
}
