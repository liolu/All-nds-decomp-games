/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9028();               /* extern */
M2C_UNK func_01ffba4c();          /* extern */
M2C_UNK func_020153f0();                         /* extern */
M2C_UNK func_0201543c();                    /* extern */
s32 func_020218f4(); /* extern */
extern s32 data_027e00d0;

s32 func_0206a864(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r2;

    var_r2 = 1;
    if (arg3 & 1) {
        var_r2 = 2;
    } else if (0x22 & arg3) {
        var_r2 = 3;
    }
    temp_r0 = func_020218f4(data_027e00d0, arg0, var_r2, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4),
                            M2C_FIELD(arg1, s32 *, 8), 0);
    if (temp_r0 != 0) {
        func_01ffba4c(temp_r0, 0, arg2, 0);
    }
    if (0x28 & arg3) {
        func_0201543c(temp_r0, 1);
    } else if (arg3 & 4) {
        func_0201543c(temp_r0, -1);
    }
    if (0x20 & arg3) {
        func_020153f0(temp_r0);
    }
    if (0x40 & arg3) {
        func_01ff9028(temp_r0, 0x1E, 1);
    }
    return temp_r0;
}
