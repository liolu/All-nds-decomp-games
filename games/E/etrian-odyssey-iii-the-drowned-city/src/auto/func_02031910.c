/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_020315ec();                      /* extern */
M2C_UNK func_02031d1c();        /* extern */
s32 func_02031f30();                             /* extern */

void func_02031910(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4                     = _Z20DisableIRQInterruptsv();
    M2C_FIELD(arg0, s32 *, 8)   = func_02031f30(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_02031d1c(arg0, M2C_FIELD(arg0, s32 *, 0x20), 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 0x508);
    func_020315ec(arg0);
    _Z20SetIRQInterruptStatei(temp_r4);
}
