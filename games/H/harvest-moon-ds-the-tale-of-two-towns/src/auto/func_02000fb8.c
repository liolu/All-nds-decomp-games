/* compiler: dsi/1.1 */
#include "m2c.h"

u32 func_02000f78();                                /* extern */
s32 func_02000f8c();                             /* extern */
M2C_UNK func_02000fa4();                         /* extern */
M2C_UNK func_020012e0();               /* extern */

s32 func_02000fb8(s32 arg0, u32 arg1) {
    s32 temp_r0;
    u32 var_r5;

    if (arg0 == 0) {
        return func_02000f8c(arg1);
    }
    if (arg1 == 0) {
        func_02000fa4();
        return 0;
    }
    var_r5  = func_02000f78();
    temp_r0 = func_02000f8c(arg1);
    if (temp_r0 != 0) {
        if (var_r5 >= arg1) {
            var_r5 = arg1;
        }
        func_020012e0(temp_r0, arg0, var_r5);
        func_02000fa4(arg0);
    }
    return temp_r0;
}
