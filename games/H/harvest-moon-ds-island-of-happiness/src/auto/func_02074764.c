/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0203eb0c();                /* extern */

void func_02074764(void *arg0) {
    s32 var_r6;
    s32 var_r8;
    s32 var_r9;

    var_r6 = 0;
    do {
        func_0203eb0c(M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 4), 1);
        var_r6 += 1;
    } while (var_r6 < 4);
    var_r8 = 0;
    do {
        var_r9 = 0;
    loop_4:
        func_0203eb0c(M2C_FIELD((arg0 + (var_r8 * 4) + (var_r9 * 0x10)), s32 *, 0x84), 1);
        var_r9 += 1;
        if (var_r9 < 2) {
            goto loop_4;
        }
        var_r8 += 1;
    } while (var_r8 < 4);
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0xA4));
}
