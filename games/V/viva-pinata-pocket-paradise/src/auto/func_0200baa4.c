/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200b6ac();                        /* extern */
M2C_UNK func_02077448(); /* extern */
s32 func_02083010();                        /* extern */
extern s32 data_027e00d0;

s32 func_0200baa4(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02083010(0x1C0, 0x63);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_0200b6ac(temp_r0, arg0);
    }
    if ((data_027e00d0 != 0) && (var_r4 != 0)) {
        func_02077448(data_027e00d0, var_r4, 0x3A, 4, M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4),
                      M2C_FIELD(arg1, s32 *, 8));
    }
    return var_r4;
}
