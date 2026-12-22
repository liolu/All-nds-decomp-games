/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02086524();                            /* extern */
void *func_02086534();                              /* extern */
M2C_UNK func_02088810();                            /* extern */
M2C_UNK func_02090f88();                            /* extern */

void func_020889e8(void) {
    u8 var_r3;
    void *temp_r2;
    void *temp_r4;

    func_02086524();
    temp_r4 = func_02086534();
    func_02090f88();
    var_r3 = 0;
    do {
        temp_r2 = temp_r4 + (var_r3 * 2);
        var_r3 += 1;
        M2C_FIELD(temp_r2, s16 *, 0xA0) = 0;
    } while ((u32) var_r3 < 0xAU);
    M2C_FIELD(temp_r4, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 0;
    func_02088810();
}
