/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e980();                    /* extern */
s32 func_0200e9d8();    /* extern */
void *func_0200ea94();                              /* extern */
s32 func_0200eae0();                        /* extern */
M2C_UNK func_0200ee38();                            /* extern */

s32 func_0200f160(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0200eae0(1, 0);
    if (var_r0 == 0) {
        func_0200e980(3, arg0);
        func_0200ee38();
        temp_r0 = func_0200ea94();
        var_r0  = func_0200e9d8(3, 4, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4),
                                M2C_FIELD(temp_r0, s32 *, 0x10), arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
