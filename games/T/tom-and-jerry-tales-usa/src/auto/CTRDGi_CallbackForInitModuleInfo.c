#include "m2c.h"

M2C_UNK OS_Terminate();

extern s16 CTRDGi_Work;

M2C_UNK CTRDG_TerminateForPulledOut();

extern M2C_UNK data_021b38e0;

void CTRDGi_CallbackForInitModuleInfo(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        CTRDGi_Work = 1;
        return;
    }
    OS_Terminate();
}
