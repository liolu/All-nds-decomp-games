/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020a6290(void *);                      /* extern */
M2C_UNK func_020aa00c(s32, s32);                    /* extern */

void func_0201a658(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    do {
        func_020aa00c(M2C_FIELD((arg0 + (var_r5 * 4)), volatile s32 *, 0x38), arg1);
        var_r5 += 1;
    } while (var_r5 < 2);
    if (M2C_FIELD(arg0, volatile s32 *, 0x8DC) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 == var_r0) {
        return;
    }
    temp_r0                                = M2C_FIELD(arg0, volatile s32 *, 0x8DC) ^ 1;
    M2C_FIELD(arg0, volatile s32 *, 0x8DC) = temp_r0;
    if (temp_r0 & 1) {
        return;
    }
    func_020a6290(arg0);
}
