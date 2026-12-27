/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0202ba04();                /* extern */

void func_02092558(void *arg0) {
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r8;
    s32 var_r9;

    var_r6 = 0;
    do {
        func_0202ba04(M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 4), 1);
        var_r6 += 1;
    } while (var_r6 < 4);
    var_r8 = 0;
    do {
        var_r9 = 0;
    loop_4:
        func_0202ba04(M2C_FIELD((arg0 + (var_r8 * 4) + (var_r9 * 0x10)), s32 *, 0x84), 1);
        var_r9 += 1;
        if (var_r9 < 2) {
            goto loop_4;
        }
        var_r8 += 1;
    } while (var_r8 < 4);
    var_r6_2 = 0;
    do {
        func_0202ba04(M2C_FIELD((arg0 + (var_r6_2 * 4)), s32 *, 0xA4), 1);
        var_r6_2 += 1;
    } while (var_r6_2 < 3);
    func_0202918c(M2C_FIELD(arg0, s32 *, 0xB0));
}
