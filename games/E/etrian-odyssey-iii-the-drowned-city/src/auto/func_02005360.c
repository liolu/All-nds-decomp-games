/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200757c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide();                /* extern */
extern u16 data_020ed9fc;
extern M2C_UNK func_02002b30;

void func_02005360(void) {
    if (data_020ed9fc != 0) {
        return;
    }
    data_020ed9fc = 1;
    func_0200757c();
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(0xC, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xC, &func_02002b30);
}
