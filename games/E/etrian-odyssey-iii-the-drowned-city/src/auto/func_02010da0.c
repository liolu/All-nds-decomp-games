/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200757c();                            /* extern */
M2C_UNK _Z24SetArm9IPCCommandHandleriPFvjjjE();          /* extern */
s32 _Z29IsIPCCommandHandlerRegisteredi7IPCSide();                /* extern */
M2C_UNK func_02010a88();                            /* extern */
M2C_UNK func_02010d10();                     /* extern */
M2C_UNK func_02010e50();                            /* extern */
M2C_UNK func_020110e0();                   /* extern */
extern M2C_UNK data_020f0e40;
extern M2C_UNK data_020f0f20;
extern M2C_UNK func_02011034;
extern M2C_UNK func_0201105c;
extern M2C_UNK func_020110cc;

void func_02010da0(void) {
    if (M2C_FIELD(&data_020f0e40, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_020f0e40, s32 *, 8) = 1;
    func_02010a88();
    M2C_FIELD(&data_020f0e40, s32 *, 0xC) = 0;
    func_0200757c();
    do {

    } while (_Z29IsIPCCommandHandlerRegisteredi7IPCSide(0xD, 1) == 0);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xD, &func_02011034);
    func_02010e50();
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xD, NULL);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0xD, &func_0201105c);
    M2C_FIELD(&data_020f0e40, s32 *, 0x18) = 0;
    func_020110e0(&data_020f0f20);
    _Z24SetArm9IPCCommandHandleriPFvjjjE(0x11, &func_020110cc);
    func_02010d10(0);
}
