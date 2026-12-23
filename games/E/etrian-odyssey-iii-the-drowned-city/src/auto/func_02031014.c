/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_02030cc8();             /* extern */
s32 func_02031854();                                /* extern */
M2C_UNK func_02031d1c();        /* extern */
s32 func_02031f30();                             /* extern */

void *func_02031014(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_02031854() != 0) {
        return arg0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r0 & 4) || (temp_r0 & 8) || (temp_r0 & 1) || (temp_r0 & 2) || (temp_r0 & 0x80) || (temp_r0 & 0x100) ||
        (temp_r0 & 0x10) || (temp_r0 & 0x20)) {
        return NULL;
    }
    temp_r4                     = _Z20DisableIRQInterruptsv();
    M2C_FIELD(arg0, s32 *, 8)   = func_02031f30(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    func_02031d1c(arg0, M2C_FIELD(arg0, s32 *, 0x20), 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x508;
    func_02030cc8(arg0, 1);
    _Z20SetIRQInterruptStatei(temp_r4);
    return arg0;
}
