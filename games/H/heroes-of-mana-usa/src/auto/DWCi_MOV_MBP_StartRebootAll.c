/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MB_DisconnectChild(u16);
s32 OS_DisableInterrupts(void);
s32 OS_RestoreInterrupts(s32);
s32 MB_CommResponseRequest(u16, s32);
s32 DWCi_MOV_MBP_ChangeState(s32);

void DWCi_MOV_MBP_StartRebootAll(void) {
    u16 childAid;
    u16 requestedBits;
    s32 childBit;
    s32 old;

    requestedBits = 0;
    childAid      = 1;
    do {
        childBit = 1 << childAid;
        if (sMbpState->bootableChildBmp & childBit) {
            if (MB_CommResponseRequest(childAid, 3) != 0) {
                requestedBits |= childBit;
            } else {
                childBit                    = (u16) ~childBit;
                old                         = OS_DisableInterrupts();
                sMbpState->connectChildBmp  = (u16) (sMbpState->connectChildBmp & childBit);
                sMbpState->requestChildBmp  = (u16) (sMbpState->requestChildBmp & childBit);
                sMbpState->entryChildBmp    = (u16) (sMbpState->entryChildBmp & childBit);
                sMbpState->downloadChildBmp = (u16) (sMbpState->downloadChildBmp & childBit);
                sMbpState->bootableChildBmp = (u16) (sMbpState->bootableChildBmp & childBit);
                sMbpState->rebootChildBmp   = (u16) (sMbpState->rebootChildBmp & childBit);
                OS_RestoreInterrupts(old);
                MB_DisconnectChild(childAid);
            }
        }
        childAid += 1;
    } while ((u32) childAid < 0x10U);
    if (requestedBits == 0) {
        DWCi_MOV_MBP_ChangeState(7);
        return;
    }
    DWCi_MOV_MBP_ChangeState(4);
}
