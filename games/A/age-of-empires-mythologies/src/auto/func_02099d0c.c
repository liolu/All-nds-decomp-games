/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02020850();         /* extern */
M2C_UNK func_020997fc();                    /* extern */
s32 func_0209987c();                             /* extern */
extern M2C_UNK data_021337b8;

void func_02099d0c(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        var_r4 = *func_02020850(arg0 + 0x30, &data_021337b8, arg1);
        if (var_r4 != 0) {
            var_r4 -= 4;
        }
        var_r5 = *func_02020850(arg0 + 0x30, &data_021337b8, arg1);
        if (var_r5 != 0) {
            var_r5 -= 4;
        }
        if (func_0209987c(var_r4) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_020997fc(var_r5, var_r1);
    }
}
