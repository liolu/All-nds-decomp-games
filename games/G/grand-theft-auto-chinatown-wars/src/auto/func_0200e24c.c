/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200cb74();             /* extern */
M2C_UNK func_0200cc04();                   /* extern */
s32 func_0200df34();                       /* extern */
extern M2C_UNK data_02172a38;
extern M2C_UNK data_027e00c4;

s32 func_0200e24c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

loop_1:
    var_r0 = func_0200cb74(&data_02172a38, arg1, arg2);
    if (var_r0 == 0) {
        if (func_0200df34(&data_027e00c4) == 0) {
            func_0200cc04(&data_02172a38);
            var_r0 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_r0;
}
