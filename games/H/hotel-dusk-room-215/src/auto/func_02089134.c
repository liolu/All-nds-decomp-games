#include "m2c.h"

M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02098d4c();                    /* extern */

void func_02089134(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_02098d4c(arg0 + 0x24);
    func_02098d4c(arg0 + 0x28, arg2);
    func_02098d4c(arg0 + 0x2C, arg3);
    func_02098d4c(arg0 + 0x30, arg4);
    func_02098d4c(arg0 + 0x34, arg5);
    func_02098d4c(arg0 + 0x38, arg6);
    func_02088fc4(arg0, 0);
}
