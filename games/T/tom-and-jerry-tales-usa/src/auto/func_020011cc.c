#include "m2c.h"

M2C_UNK func_02000e6c();
M2C_UNK OS_Terminate();
M2C_UNK PM_ForceToPowerOff();
M2C_UNK CARD_TerminateForPulledOut();

void func_020011cc(void) {
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        PM_ForceToPowerOff();
    }
    func_02000e6c();
    CARD_TerminateForPulledOut();
    OS_Terminate();
}
