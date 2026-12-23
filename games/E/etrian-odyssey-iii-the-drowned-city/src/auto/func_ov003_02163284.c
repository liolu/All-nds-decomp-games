/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0215ca5c();                          /* extern */

void func_ov003_02163284(u16 arg0) {
    s32 temp_r0;
    u8 var_r3;
    void *temp_r1;

    temp_r0 = func_ov003_0215ca5c();
    var_r3  = 0;
loop_1:
    temp_r1 = temp_r0 + (var_r3 * 2);
    if (M2C_FIELD(temp_r1, u16 *, 0x876) == 0) {
        M2C_FIELD(temp_r1, u16 *, 0x876) = arg0;
        return;
    }
    var_r3 += 1;
    if ((u32) var_r3 >= 8U) {
        return;
    }
    goto loop_1;
}
