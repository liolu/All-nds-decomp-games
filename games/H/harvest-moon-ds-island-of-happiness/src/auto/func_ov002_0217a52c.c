#include "m2c.h"

M2C_UNK func_ov002_0217ac2c();                      /* extern */
M2C_UNK func_ov002_0217af7c();                   /* extern */

s32 func_ov002_0217a52c(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov002_0217ac2c();
    var_r4 = 0;
    var_r5 = 0;
    do {
        func_ov002_0217af7c(M2C_FIELD(arg0, s32 *, 0x1C) + var_r5);
        var_r4 += 1;
        var_r5 += 0x2C;
    } while (var_r4 < 4);
    return 1;
}
