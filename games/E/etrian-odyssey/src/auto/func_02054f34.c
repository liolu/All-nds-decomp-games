/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s8 *func_020394f0(s32);                             /* extern */
M2C_UNK func_0208b080();                            /* extern */

void func_02054f34(void) {
    s32 var_r1;
    s32 var_r2_2;
    s32 var_r7;
    s8 *temp_r0;
    s8 *var_r2;
    void *temp_r1;

    var_r7 = 0;
    do {
        temp_r0 = func_020394f0(var_r7);
        var_r1  = 0;
        var_r2  = temp_r0;
    loop_2:
        var_r1 += 1;
        *var_r2 = -1;
        var_r2 += 3;
        if (var_r1 < 0x80) {
            goto loop_2;
        }
        var_r2_2 = 0;
    loop_4:
        temp_r1 = temp_r0 + (var_r2_2 << 5);
        var_r2_2 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x19E) = -1;
        if (var_r2_2 < 0x14) {
            goto loop_4;
        }
        var_r7 += 1;
    } while (var_r7 < 0x1E);
    func_0208b080();
}
