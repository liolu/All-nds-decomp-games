/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts();

void WCM_SetRecvDCFCallback(s32 callback) {
    s32 t;

    t                         = OS_DisableInterrupts();
    wcmCpsifWork.recvCallback = callback;
    OS_RestoreInterrupts(t);
}
