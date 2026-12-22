/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204029c();                   /* extern */
M2C_UNK func_0204a7c4();                 /* extern */

void func_020413c0(M2C_UNK arg0) {
    u8 var_r9;
    void *temp_r0;

    var_r9 = 0;
    do {
        temp_r0 = func_0204029c(arg0, var_r9);
        if (temp_r0 != NULL) {
            func_0204a7c4(temp_r0, 0x019C72A0);
            func_0204a7c4(temp_r0 + 8, 0xFC000);
            func_0204a7c4(temp_r0 + 0xC, 0xE0010800);
            func_0204a7c4(temp_r0 + 0x10, 0x244401);
            func_0204a7c4(temp_r0 + 0x28, 0xFFC0);
            func_0204a7c4(temp_r0 + 0x14, 0);
            M2C_FIELD(temp_r0, s16 *, 0xC2) = 0;
        }
        var_r9 += 1;
    } while ((u32) var_r9 < 7U);
}
