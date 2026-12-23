/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
s32 func_0201a058();                        /* extern */
M2C_UNK func_0201da00();               /* extern */
M2C_UNK func_0201dc6c();               /* extern */

void func_0202af1c(void *arg0) {
    s32 temp_r2;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r5_2;
    void *var_r6;
    void *var_r6_2;

    temp_r4 = func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x6B0));
    var_r5  = 0;
    var_r6  = arg0;
    do {
        temp_r2 = M2C_FIELD(var_r6, s32 *, 0x7A4);
        if (temp_r2 >= 0) {
            func_0201dc6c(temp_r4, var_r5, M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x6B4));
        } else {
            func_0201dc6c(temp_r4, var_r5, 0);
        }
        var_r5 += 1;
        var_r6 += 4;
    } while (var_r5 < 4);
    var_r5_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7BC) > 0) {
        var_r6_2 = arg0;
        do {
            if ((1 & ((s32) M2C_FIELD((arg0 + (var_r5_2 >> 3)), u8 *, 0x7B4) >> (7 & var_r5_2))) == 1) {
                func_0201da00(temp_r4, M2C_FIELD(var_r6_2, s32 *, 0x6B4), 1);
            } else {
                func_0201da00(temp_r4, M2C_FIELD(var_r6_2, s32 *, 0x6B4), 0);
            }
            var_r5_2 += 1;
            var_r6_2 += 4;
        } while (var_r5_2 < (s32) M2C_FIELD(arg0, s32 *, 0x7BC));
    }
}
