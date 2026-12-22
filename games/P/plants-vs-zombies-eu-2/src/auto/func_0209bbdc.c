/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_020342ac();                       /* extern */
void *func_0203c0d0();                              /* extern */

void func_0209bbdc(s32 arg0, s32 arg1, s32 arg2) {
    void *var_r0;

    var_r0 = func_020342ac(0x34);
    if (var_r0 != NULL) {
        var_r0 = func_0203c0d0();
    }
    M2C_FIELD(var_r0, s32 *, 8)    = arg1;
    M2C_FIELD(var_r0, s32 *, 0xC)  = arg2;
    M2C_FIELD(var_r0, s32 *, 0x20) = arg1;
    M2C_FIELD(var_r0, s32 *, 0x24) = arg2;
}
