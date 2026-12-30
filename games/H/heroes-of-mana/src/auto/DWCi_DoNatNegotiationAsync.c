/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gt2GetSocketSOCKET(s32);
s32 gt2AddressToString(s32, s32, s32);
s32 NNBeginNegotiation(s32, s32, u8, s32 *, s32 *, void *);
s32 ServerBrowserSendNatNegotiateCookieToServerA(s32, s32, u16, s32);
void *DWCi_GetMatchWork();
s32 DWCi_HandleSBError();
extern s32 DWCi_NNCompletedCallback;
extern s32 DWCi_NNProgressCallback;

s32 DWCi_DoNatNegotiationAsync(void *negotiation) {
    s32 result;
    s32 tryCount;
    void *work;

    if (M2C_FIELD(negotiation, u8 *, 0) == 0) {
        work = DWCi_GetMatchWork();
        ServerBrowserSendNatNegotiateCookieToServerA(M2C_FIELD(work, s32 *, 0xE4),
                                                     gt2AddressToString(M2C_FIELD(negotiation, s32 *, 4), 0, 0),
                                                     M2C_FIELD(negotiation, u16 *, 2), M2C_FIELD(negotiation, s32 *, 8));
        if (DWCi_HandleSBError() != 0) {
            return 2;
        }
    }
    tryCount = 0;
loop_4:
    result =
        NNBeginNegotiation(gt2GetSocketSOCKET(*M2C_FIELD(DWCi_GetMatchWork(), s32 **, 4)), M2C_FIELD(negotiation, s32 *, 8),
                           M2C_FIELD(negotiation, u8 *, 0), &DWCi_NNProgressCallback, &DWCi_NNCompletedCallback, negotiation);
    if (result == 0) {
        return result;
    }
    if (result != 3) {
        return result;
    }
    tryCount += 1;
    if (tryCount >= 5) {
        return result;
    }
    goto loop_4;
}
