/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202418c();                    /* extern */
M2C_UNK func_020a6cc4();                 /* extern */
M2C_UNK func_020a7210();                      /* extern */

void func_020a6c84(void *arg0) {
    s32 var_r1;
    s32 var_r5;

    var_r5 = 0;
    do {
        func_020a6cc4(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 4);
    if ((u32) M2C_FIELD((arg0 + (0xC * M2C_FIELD(arg0, s32 *, 0xD8))), u32 *, 0xE0) <= 1U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0202418c(M2C_FIELD(arg0, s32 *, 0x1D4), var_r1);
    func_020a7210(arg0);
}
