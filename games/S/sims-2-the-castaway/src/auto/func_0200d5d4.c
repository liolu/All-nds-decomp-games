/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020aa00c(s32);                         /* extern */

void func_0200d5d4(void *arg0, s32 arg1) {
    s32 var_r0;

    func_020aa00c(arg0 + 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x1764) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 == var_r0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1764) = (s32) (M2C_FIELD(arg0, s32 *, 0x1764) ^ 1);
}
