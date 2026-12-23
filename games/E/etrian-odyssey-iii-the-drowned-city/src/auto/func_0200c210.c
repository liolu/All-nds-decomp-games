/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200757c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide();                /* extern */
extern M2C_UNK data_020ef938;
extern M2C_UNK func_0200c324;

void func_0200c210(void) {
    if (M2C_FIELD(&data_020ef938, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ef938, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020ef938, s32 *, 4)    = 0;
    M2C_FIELD(&data_020ef938, s32 *, 8)    = 0;
    M2C_FIELD(&data_020ef938, s32 *, 0x20) = 0;
    M2C_FIELD(&data_020ef938, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_020ef938, s32 *, 0x10) = 0;
    func_0200757c();
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(5, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(5, &func_0200c324);
}
