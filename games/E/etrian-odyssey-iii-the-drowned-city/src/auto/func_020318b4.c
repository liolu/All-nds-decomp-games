/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_020315ec();                      /* extern */
M2C_UNK func_02031d1c();            /* extern */
s32 func_02031f30();                             /* extern */
s32 func_02031f40();                             /* extern */

void func_020318b4(void *arg0) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = _Z20DisableIRQInterruptsv();
    var_r5  = M2C_FIELD(arg0, s32 *, 0x24);
    if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x2000) {
        var_r5 *= 2;
    }
    M2C_FIELD(arg0, s32 *, 8)   = func_02031f30(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0xC) = func_02031f40(var_r5);
    func_02031d1c(arg0, M2C_FIELD(arg0, s32 *, 0x20), var_r5);
    func_020315ec(arg0);
    _Z20SetIRQInterruptStatei(temp_r4);
}
