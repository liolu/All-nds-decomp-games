/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_IsError();
s32 DWCi_IsValidAID(s32);
s32 DWC_IsValidAID(s32);
s32 DWCi_GetSendBufferFreeSpace(s32);
s32 DWCi_IsTransportSending(s32);
s32 DWCi_GetMinSendSpace(s32);

s32 DWCi_IsSendable(s32 aid, s32 reliable) {
    s32 freeSpace;

    if ((DWCi_IsError() != 0) || ((reliable == 1) && (DWC_IsValidAID(aid) == 0)) || (DWCi_IsValidAID(aid) == 0)) {
        return 0;
    }
    if (DWCi_IsTransportSending(aid) == 1) {
        return 0;
    }
    freeSpace = DWCi_GetSendBufferFreeSpace(aid);
    if (freeSpace >= DWCi_GetMinSendSpace(reliable)) {
        return 1;
    }
    return 0;
}
