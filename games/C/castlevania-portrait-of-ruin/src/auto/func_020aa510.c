/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a7998();                                /* extern */
s32 func_020a7a98();           /* extern */
M2C_UNK func_020a7bc4();            /* extern */

s32 func_020aa510(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020a7998();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        return 6;
    }
    func_020a7bc4(0x19, arg0);
    var_r0 = func_020a7a98(0x19, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
