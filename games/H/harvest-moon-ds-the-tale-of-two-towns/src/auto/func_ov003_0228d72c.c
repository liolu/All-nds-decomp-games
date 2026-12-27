/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_0228c0dc();                 /* extern */

void func_ov003_0228d72c(u32 arg0) {
    u16 temp_r1;
    u32 var_r4;
    void *temp_r0;

    var_r4  = arg0;
    temp_r0 = func_ov003_0228c0dc(0x10);
    temp_r1 = M2C_FIELD(temp_r0, u16 *, 0xD1E);
    if (var_r4 > (u32) temp_r1) {
        var_r4 = (u32) temp_r1;
    }
    M2C_FIELD(temp_r0, u16 *, 0xD16) = (u16) (M2C_FIELD(temp_r0, u16 *, 0xD16) | (1 << (var_r4 - 1)));
}
