/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e980();                    /* extern */
s32 func_0200e9d8();                   /* extern */
void *func_0200ea94();                              /* extern */
s32 func_0200eae0();                        /* extern */

s32 func_0200f328(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0200eae0(1, 2);
    if (var_r0 == 0) {
        temp_r0                          = func_0200ea94();
        M2C_FIELD(temp_r0, s16 *, 0x150) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14C) = 0;
        func_0200e980(8, arg0);
        var_r0 = func_0200e9d8(8, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
