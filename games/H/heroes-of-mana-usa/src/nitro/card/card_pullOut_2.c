#include "m2c.h"

s32 OS_Terminate();

s32 CARD_TerminateForPulledOut();

extern s32 CARDi_IsPulledOutFlag;

void CARDi_PulledOutCallback(s32 tag, s32 data) {
    s32 terminate;

    if ((data & 0x3F) == 0x11) {
        if (M2C_FIELD(&CARDi_IsPulledOutFlag, s32 *, 0) != 0) {
            return;
        }
        terminate                                   = 1;
        M2C_FIELD(&CARDi_IsPulledOutFlag, s32 *, 0) = 1;
        if (M2C_FIELD(&CARDi_IsPulledOutFlag, s32(**)(), 4) != NULL) {
            terminate = M2C_FIELD(&CARDi_IsPulledOutFlag, s32(**)(), 4)();
        }
        if (terminate == 0) {
            return;
        }
        CARD_TerminateForPulledOut();
        return;
    }
    OS_Terminate();
}
