/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1224();                           /* extern */

void func_020a1480(void) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
loop_1:
    temp_r0 = func_020a1224(var_r4);
    if (temp_r0 == NULL) {
        return;
    }
    var_r4 += 1;
    M2C_FIELD(temp_r0, u8 *, 0xF7)  = (u8) M2C_FIELD(temp_r0, u8 *, 0xF2);
    M2C_FIELD(temp_r0, s16 *, 0xF8) = (s16) M2C_FIELD(temp_r0, s16 *, 0xF0);
    if (var_r4 >= 5) {
        return;
    }
    goto loop_1;
}
