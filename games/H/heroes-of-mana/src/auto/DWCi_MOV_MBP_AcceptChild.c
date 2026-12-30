/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
s32 MB_CommResponseRequest(s32, s32);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void MB_DisconnectChild(s32);
void DWCi_MOV_MBP_AcceptChild(s32 aid) {
    u16 mask;
    s32 en;
    if (MB_CommResponseRequest(aid, 1) != 0) {
        return;
    }
    mask = (u16) ~(1 << aid);
    en   = OS_DisableInterrupts();
    sMbpState->state_arr[1] &= mask;
    sMbpState->state_arr[2] &= mask;
    sMbpState->state_arr[3] &= mask;
    sMbpState->state_arr[4] &= mask;
    sMbpState->state_arr[5] &= mask;
    sMbpState->state_arr[6] &= mask;
    OS_RestoreInterrupts(en);
    MB_DisconnectChild(aid);
}
