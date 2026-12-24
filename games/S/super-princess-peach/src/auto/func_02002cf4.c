/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002ed4();                            /* extern */

void func_02002cf4(void *arg0, s32 arg1) {
    s32 var_r0;

    func_02002ed4();
    var_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 == 0) {
        var_r0 = arg1;
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
}
