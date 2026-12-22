/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020b4cf0();                            /* extern */
void *func_020b524c();                           /* extern */
M2C_UNK func_020b5270();                            /* extern */

void func_020b52f4(void) {
    s32 var_r6;
    void *temp_r0;

    func_020b4cf0();
    func_020b5270();
    var_r6 = 0;
    do {
        temp_r0                         = func_020b524c(var_r6);
        M2C_FIELD(temp_r0, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0, s32 *, 8)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x18)  = 0x1F;
        var_r6 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    } while (var_r6 < 2);
}
