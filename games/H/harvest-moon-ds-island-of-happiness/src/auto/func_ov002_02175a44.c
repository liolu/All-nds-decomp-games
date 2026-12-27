#include "m2c.h"

M2C_UNK func_ov002_02175e84();                   /* extern */
M2C_UNK func_ov002_0217ac2c();                      /* extern */

s32 func_ov002_02175a44(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    func_ov002_0217ac2c();
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0xC) > 0) {
        var_r5 = 0;
        do {
            func_ov002_02175e84(M2C_FIELD(arg0, s32 *, 0x14) + var_r5);
            var_r4 += 1;
            var_r5 += 0x2C;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 0xC));
    }
    return 1;
}
