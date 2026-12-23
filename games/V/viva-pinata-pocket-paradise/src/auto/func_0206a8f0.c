/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba4c();          /* extern */
s32 func_0205d364();                   /* extern */
M2C_UNK func_0205edac();                    /* extern */
M2C_UNK func_02077448(); /* extern */
s32 func_02083010();                        /* extern */
extern s32 data_027e00d0;

s32 func_0206a8f0(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02083010(0x44C, 0x61);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_0205d364(temp_r0, arg0, 0);
    }
    if (var_r4 != 0) {
        func_02077448(data_027e00d0, var_r4, 0x44, 4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4),
                      M2C_FIELD(arg1, s32 *, 8));
        func_01ffba4c(var_r4, 0, arg2, 0);
        func_0205edac(var_r4, 3);
    }
    return var_r4;
}
