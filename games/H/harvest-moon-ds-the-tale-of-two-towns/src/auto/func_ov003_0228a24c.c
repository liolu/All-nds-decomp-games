/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_ov003_0228a218();               /* extern */

s32 func_ov003_0228a24c(u8 *arg0, s32 *arg1) {
    u8 *sp0;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r0;
    u8 *var_r8;

    var_r5 = 0;
    var_r8 = arg0;
    var_r6 = 0;
loop_1:
    temp_r0 = func_ov003_0228a218(var_r8, &sp0);
    if (var_r8 == sp0) {
        return 0;
    }
    var_r8 = sp0;
    if ((temp_r0 > 0xFFU) || ((var_r6 != 3) && (var_r8 = sp0 + 1, (*sp0 != 0x2E))) || ((var_r6 == 3) && (*var_r8 != 0))) {
        return 0;
    }
    var_r6 += 1;
    var_r5 = temp_r0 | (var_r5 << 8);
    if (var_r6 >= 4) {
        *arg1 = var_r5;
        return 1;
    }
    goto loop_1;
}
