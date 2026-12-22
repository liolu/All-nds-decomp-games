#include "m2c.h"

M2C_UNK func_0204f6e8();                 /* extern */
M2C_UNK func_0205122c();                      /* extern */

void func_0204f7b8(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_0204f6e8(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_0205122c(M2C_FIELD(arg0, void **, 0x14));
    func_0205122c(arg0);
}
