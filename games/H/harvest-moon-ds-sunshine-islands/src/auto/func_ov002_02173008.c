#include "m2c.h"

M2C_UNK func_0204bfe4();                    /* extern */

void func_ov002_02173008(void *arg0, u32 arg1) {
    u32 var_r2;

    var_r2 = 0;
    if (arg1 <= 7U) {
        var_r2 = arg1;
    }
    func_0204bfe4(M2C_FIELD(arg0, s32 *, 4), var_r2);
}
