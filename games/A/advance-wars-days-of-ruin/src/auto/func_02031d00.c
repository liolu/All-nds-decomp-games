#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
s32 func_02046884();                         /* extern */
M2C_UNK func_02047098();                     /* extern */
s32 func_02047320();                                /* extern */

s32 func_02031d00(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    func_02000b9c(0x02000C34);
    temp_r4 = func_02046884(arg0);
    if (func_02047320() != 0) {
        func_02047098(arg0);
        var_r5 = 1;
    }
    if (temp_r4 < 0) {
        if (var_r5 != 0) {
            var_r0 = 2;
        } else {
            var_r0 = 3;
        }
        return var_r0;
    }
    if (var_r5 != 0) {
        return 1;
    }
    return 0;
}
