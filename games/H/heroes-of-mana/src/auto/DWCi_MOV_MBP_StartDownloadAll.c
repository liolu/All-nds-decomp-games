/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"
#include "ov123_state.h"
void MB_DisconnectChild(u16);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void DWCi_MOV_MBP_ChangeState(s32);
void DWCi_MOV_MBP_StartDownload(u16);
void DWCi_MOV_MBP_StartDownloadAll(void) {
    u16 clearMask;
    s32 childBit;
    u16 childAid;
    s32 old;

    DWCi_MOV_MBP_ChangeState(3);
    childAid = 1;
    do {
        childBit = 1 << childAid;
        if ((sMbpState->connectChildBmp & childBit) && !(sMbpState->requestChildBmp & childBit)) {
            if (!(sMbpState->entryChildBmp & childBit)) {
                clearMask                   = ~childBit;
                old                         = OS_DisableInterrupts();
                sMbpState->connectChildBmp  = (u16) (sMbpState->connectChildBmp & clearMask);
                sMbpState->requestChildBmp  = (u16) (sMbpState->requestChildBmp & clearMask);
                sMbpState->entryChildBmp    = (u16) (sMbpState->entryChildBmp & clearMask);
                sMbpState->downloadChildBmp = (u16) (sMbpState->downloadChildBmp & clearMask);
                sMbpState->bootableChildBmp = (u16) (sMbpState->bootableChildBmp & clearMask);
                sMbpState->rebootChildBmp   = (u16) (sMbpState->rebootChildBmp & clearMask);
                OS_RestoreInterrupts(old);
                MB_DisconnectChild(childAid);
            } else {
                DWCi_MOV_MBP_StartDownload(childAid);
            }
        }
        childAid += 1;
    } while ((u32) childAid < 0x10U);
}
