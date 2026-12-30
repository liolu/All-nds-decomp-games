/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_InitMutex(s32 *);
extern M2C_UNK sWcmNullPacketMutex;

void WCMi_InitCpsif(void) {
    if (wcmCpsifWork.initialized != 0) {
        return;
    }
    wcmCpsifWork.initialized = 1U;
    wcmCpsifWork.result      = 0;
    wcmCpsifWork.unk_8       = 0;
    wcmCpsifWork.unk_4       = 0;
    OS_InitMutex(&sWcmNullPacketMutex);
}
