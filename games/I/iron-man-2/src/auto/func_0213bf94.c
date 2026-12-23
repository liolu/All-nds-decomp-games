/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201dd44();               /* extern */

void func_0213bf94(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r2;

    if (arg1 != 0x7FFFFFFF) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x138);
        var_r2 = var_r0;
        if (var_r0 != 0) {
            var_r2 = var_r0 - 4;
        }
        if (var_r2 != 0) {
            if (var_r0 != 0) {
                var_r0 -= 4;
            }
            func_0201dd44(var_r0, arg1, 0);
        }
    }
}
