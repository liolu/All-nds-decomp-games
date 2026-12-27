/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0200f2ec(s32 arg0) {
    u32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x4C);
        var_r3 += 1;
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, u16 *, 0xC) = (u16) (M2C_FIELD(temp_r2, u16 *, 0xC) & ~1);
        }
    } while (var_r3 < 2U);
}
