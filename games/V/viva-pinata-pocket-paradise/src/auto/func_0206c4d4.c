/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c824();                        /* extern */
M2C_UNK func_02077448(); /* extern */
s32 func_02083010();                        /* extern */
extern s32 data_027e00d0;

s32 func_0206c4d4(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02083010(0x508, 0x59);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_0206c824(temp_r0, arg1);
    }
    func_02077448(data_027e00d0, var_r4, 0x45, 4, M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg2, s32 *, 4),
                  M2C_FIELD(arg2, s32 *, 8));
    return var_r4;
}
