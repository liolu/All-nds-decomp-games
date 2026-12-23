/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();            /* extern */
s32 func_0200e5bc();                                /* extern */
s32 func_0200e61c();                /* extern */
M2C_UNK func_0200ea94();                            /* extern */
extern M2C_UNK data_020f02ec;

s32 func_0200e3a8(void) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = _Z20DisableIRQInterruptsv();
    if (func_0200e5bc() != 0) {
        _Z20SetIRQInterruptStatei(temp_r5);
        return 3;
    }
    temp_r0 = func_0200e61c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200ea94();
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xA, 0);
    M2C_FIELD(&data_020f02ec, s32 *, 4) = 0;
    M2C_FIELD(&data_020f02ec, s16 *, 0) = 0;
    _Z20SetIRQInterruptStatei(temp_r5);
    return 0;
}
