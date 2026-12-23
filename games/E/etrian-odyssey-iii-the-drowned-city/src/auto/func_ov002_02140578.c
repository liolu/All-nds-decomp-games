/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203e350();             /* extern */
s32 func_ov002_02140090(); /* extern */

void func_ov002_02140578(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;

    var_r6 = -4;
    sp4    = -4;
    do {
        var_r5 = sp4;
    loop_2:
        temp_r0 = func_0203e350(arg0, var_r5 + arg2, var_r6 + arg3);
        if ((temp_r0 != NULL) && (func_ov002_02140090(arg1, var_r5, var_r6, 0, 0) == 0)) {
            M2C_FIELD(temp_r0, u8 *, 6) = (u8) (M2C_FIELD(temp_r0, u8 *, 6) & ~8);
            M2C_FIELD(temp_r0, s8 *, 7) = 0;
        }
        var_r5 += 1;
        if (var_r5 <= 4) {
            goto loop_2;
        }
        var_r6 += 1;
    } while (var_r6 <= 4);
}
