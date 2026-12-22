/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_020342ac();                       /* extern */
void *func_02039288();                              /* extern */

void func_02041150(s32 arg0, s32 arg1) {
    void *var_r0;

    var_r0 = func_020342ac(0x18);
    if (var_r0 != NULL) {
        var_r0 = func_02039288();
    }
    M2C_FIELD(var_r0, s32 *, 0x14) = arg1;
    M2C_FIELD(var_r0, s32 *, 4)    = 0;
    M2C_FIELD(var_r0, s32 *, 8)    = 0;
    M2C_FIELD(var_r0, s32 *, 0xC)  = 0x26;
    M2C_FIELD(var_r0, s32 *, 0x10) = 0;
}
