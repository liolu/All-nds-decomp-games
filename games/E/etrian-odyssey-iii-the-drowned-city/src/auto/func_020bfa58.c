/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020bf2a8();                            /* extern */
void *func_020bf9b8();                           /* extern */
M2C_UNK func_020bf9dc();                            /* extern */

void func_020bfa58(void) {
    s32 var_r5;
    void *temp_r0;

    func_020bf2a8();
    func_020bf9dc();
    var_r5 = 0;
    do {
        temp_r0                         = func_020bf9b8(var_r5);
        M2C_FIELD(temp_r0, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0, s32 *, 8)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x18)  = 0;
        var_r5 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    } while (var_r5 < 4);
}
