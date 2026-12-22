/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e6c8();       /* extern */

u16 func_0208002c(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r3;
    s32 var_r4;
    void *temp_r2;

    var_r4  = 0;
    temp_r0 = func_0202e6c8(1, 0, 0x63);
    var_r3  = 0;
loop_1:
    temp_r2 = arg1 + (var_r3 * 4);
    var_r4 += M2C_FIELD(temp_r2, u16 *, 8);
    if (temp_r0 < var_r4) {
        return M2C_FIELD(temp_r2, u16 *, 6);
    }
    var_r3 += 1;
    if (var_r3 >= 5) {
        return M2C_FIELD(arg1, u16 *, 6);
    }
    goto loop_1;
}
