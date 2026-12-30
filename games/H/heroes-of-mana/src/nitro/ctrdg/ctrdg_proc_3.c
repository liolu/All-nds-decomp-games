#include "m2c.h"
#include "system_state.h"

s32 OS_Terminate();

s32 CTRDGi_SendtoPxi(s32);

void CTRDG_TerminateForPulledOut(void) {
    CTRDGi_SendtoPxi(2);
    OS_Terminate();
}

void CTRDGi_CallbackForSetPhi(void) {
    CTRDGi_PulledOutWork.unk_4 = 0;
}
