/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020516e4();                       /* extern */
void *func_020867e4(); /* extern */

void func_0206c2a8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r0;
    void *var_r0_2;

    if (arg1 != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    }
    if (var_r0 != 0) {
        return;
    }
    var_r0_2 = func_020516e4(0xE4);
    if (var_r0_2 != NULL) {
        var_r0_2 =
            func_020867e4(var_r0_2, 0, 0, 0, arg3 * 8, arg4 * 8, arg6, arg5, arg2, 0, 0, M2C_FIELD(arg0, s32 *, 4), 0, 0, 0);
    }
    M2C_FIELD(var_r0_2, void **, 0xCC) = (void *) (arg0 + 0x40);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18)   = 1;
        M2C_FIELD(arg0, void **, 0x38) = var_r0_2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C)   = 1;
    M2C_FIELD(arg0, void **, 0x3C) = var_r0_2;
}
