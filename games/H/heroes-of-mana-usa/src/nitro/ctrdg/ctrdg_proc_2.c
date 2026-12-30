#include "m2c.h"
#include "system_state.h"

s32 OS_Terminate();

extern s16 CTRDGi_Work;

s32 CTRDG_TerminateForPulledOut();

void CTRDGi_CallbackForInitModuleInfo(s32 tag, s32 data) {
    if ((data & 0x3F) == 1) {
        CTRDGi_Work = 1;
        return;
    }
    OS_Terminate();
}

void CTRDGi_PulledOutCallback(s32 tag, s32 data) {
    s32 terminate;

    if ((data & 0x3F) == 0x11) {
        if (CTRDGi_PulledOutWork.isPulledOut != 0) {
            return;
        }
        terminate = 0;
        if (M2C_FIELD(&CTRDGi_PulledOutWork, s32(**)(), 0x18) != NULL) {
            terminate = M2C_FIELD(&CTRDGi_PulledOutWork, s32(**)(), 0x18)();
        }
        if (terminate != 0) {
            CTRDG_TerminateForPulledOut();
        }
        CTRDGi_PulledOutWork.isPulledOut = 1;
        return;
    }
    OS_Terminate();
}
