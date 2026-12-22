/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1224();                           /* extern */
M2C_UNK func_020a136c();                            /* extern */

void func_02069010(s32 arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = func_020a1224(var_r4);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, u8 *, 0xF2) = (u8) M2C_FIELD((arg0 + var_r4), u8 *, 0x84);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    func_020a136c();
}
