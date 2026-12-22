/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203e1d8();                       /* extern */
void *func_0203e350();                              /* extern */

s32 func_0203e904(M2C_UNK arg0) {
    s32 var_r1;
    u8 temp_r2;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0_2 = func_0203e350();
    if (temp_r0_2 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0_2, u8 *, 0) != 0x1E) {
        return 0;
    }
    temp_r0 = func_0203e1d8(arg0);
    temp_r2 = M2C_FIELD(temp_r0_2, u8 *, 1);
    if ((u32) temp_r2 < (u32) M2C_FIELD(temp_r0, u32 *, 0x60)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 0;
    }
    return (temp_r2 * 0x14) + M2C_FIELD(temp_r0, s32 *, 0x64);
}
