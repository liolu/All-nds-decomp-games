/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
extern s32 OS_DisableInterrupts();
extern void OS_RestoreInterrupts(s32);
extern s32 MB_CommResponseRequest(s32, s32);
extern void MB_DisconnectChild(s32);
void DWCi_MOV_MBP_KickChild(s32 childAid) {
    u16 m;
    s32 m2;
    s32 old;
    if (MB_CommResponseRequest(childAid, 0) == 0) {
        m   = ~(1 << childAid);
        old = OS_DisableInterrupts();
        sMbpState->connectChildBmp &= m;
        sMbpState->requestChildBmp &= m;
        sMbpState->entryChildBmp &= m;
        sMbpState->downloadChildBmp &= m;
        sMbpState->bootableChildBmp &= m;
        sMbpState->rebootChildBmp &= m;
        OS_RestoreInterrupts(old);
        MB_DisconnectChild(childAid);
        return;
    }
    old = OS_DisableInterrupts();
    m2  = ~(1 << childAid);
    sMbpState->requestChildBmp &= m2;
    sMbpState->connectChildBmp &= m2;
    OS_RestoreInterrupts(old);
}
