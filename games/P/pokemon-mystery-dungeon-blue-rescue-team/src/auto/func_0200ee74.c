/* compiler: 1.2/sp4 */
#include "m2c.h"

u32 func_0200e0fc();                                /* extern */
void *func_0200f394();                            /* extern */
s32 func_0200f3ac();                                /* extern */
s32 func_0201f994();                         /* extern */

s32 func_0200ee74(void) {
    s32 temp_r0;
    s32 var_r6;
    u32 temp_r5;
    void *temp_r0_2;

    var_r6  = 0;
    temp_r5 = func_0200e0fc();
    temp_r0 = func_0200f3ac();
    if (temp_r0 >= 4) {
        return 0;
    }
    if ((func_0201f994(0xE) != 0) && (temp_r5 < 0x32U)) {
        temp_r0_2                     = func_0200f394((u8) temp_r0);
        var_r6                        = 1;
        M2C_FIELD(temp_r0_2, s8 *, 0) = 1;
        M2C_FIELD(temp_r0_2, s8 *, 4) = 0x62;
        M2C_FIELD(temp_r0_2, s8 *, 5) = (s8) temp_r5;
    }
    return var_r6;
}
