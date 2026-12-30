#include "m2c.h"

M2C_UNK func_0207fc4c();             /* extern */

void func_02091e58(void *arg0) {
    s32 var_r6;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x196) > 0) {
        do {
            func_0207fc4c(arg0 + 0x1A4, 0);
            var_r6 += 1;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s16 *, 0x196));
    }
    M2C_FIELD(arg0, s16 *, 0x196) = 0;
}
