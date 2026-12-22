/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02061d24();                 /* extern */

void func_0206262c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x480) > 0) {
        do {
            func_02061d24(arg0, M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x84));
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x480));
    }
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
}
