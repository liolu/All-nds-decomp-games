#include "m2c.h"

M2C_UNK OS_Terminate();
M2C_UNK PM_ForceToPowerOff(s32);
M2C_UNK func_02058634(M2C_UNK, M2C_UNK);

void CARD_TerminateForPulledOut(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        PM_ForceToPowerOff(temp_r0);
    }
    func_02058634(1, 1);
    OS_Terminate();
}
