/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200757c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();          /* extern */
extern M2C_UNK data_020f02e0;
extern M2C_UNK func_0200dfdc;

void func_0200dfa8(void) {
    func_0200757c();
    M2C_FIELD(&data_020f02e0, s32 *, 0) = 0;
    M2C_FIELD(&data_020f02e0, s32 *, 4) = 0;
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xE, &func_0200dfdc);
    M2C_FIELD(&data_020f02e0, s32 *, 8) = 0;
}
