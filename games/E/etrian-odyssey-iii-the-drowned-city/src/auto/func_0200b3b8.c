/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_0200757c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide();                /* extern */
extern M2C_UNK data_020ef8fc;
extern M2C_UNK func_0200b44c;

void func_0200b3b8(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020ef8fc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ef8fc, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020ef8fc, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_020ef8fc, s32 *, 0x30) = 0;
    func_0200757c();
    if (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(8, 1) == 0);
    }
    _Z24SetArm9IPCCommandHandleriPFvjjjE(8, &func_0200b44c);
    temp_r1                             = *(s32 *) 0x02FFFC3C;
    M2C_FIELD(&data_020ef8fc, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_020ef8fc, s32 *, 4) = temp_r1;
}
