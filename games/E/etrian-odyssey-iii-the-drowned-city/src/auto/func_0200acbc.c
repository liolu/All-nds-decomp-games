/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200757c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide();                /* extern */
extern M2C_UNK data_020ef8c0;
extern M2C_UNK func_0200aa48;

void func_0200acbc(void) {
    if (M2C_FIELD(&data_020ef8c0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ef8c0, u16 *, 0) = 1U;
    func_0200757c();
    M2C_FIELD(&data_020ef8c0, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020ef8c0, s32 *, 4)    = 0;
    M2C_FIELD(&data_020ef8c0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x38) = 0;
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(6, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(6, &func_0200aa48);
}
