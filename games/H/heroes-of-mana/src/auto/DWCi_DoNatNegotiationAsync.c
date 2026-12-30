/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gt2GetSocketSOCKET(s32);                       /* extern */
s32 gt2AddressToString(s32, M2C_UNK, M2C_UNK);     /* extern */
s32 NNBeginNegotiation(s32, s32, u8, M2C_UNK *, M2C_UNK *, void *); /* extern */
M2C_UNK ServerBrowserSendNatNegotiateCookieToServerA(s32, s32, u16, s32);    /* extern */
void *DWCi_GetMatchWork();                        /* extern */
s32 DWCi_HandleSBError();                          /* extern */
extern M2C_UNK DWCi_NNCompletedCallback;
extern M2C_UNK DWCi_NNProgressCallback;

s32 DWCi_DoNatNegotiationAsync(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = DWCi_GetMatchWork();
        ServerBrowserSendNatNegotiateCookieToServerA(M2C_FIELD(temp_r4, s32 *, 0xE4),
                                                     gt2AddressToString(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                                                     M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (DWCi_HandleSBError() != 0) {
            return 2;
        }
    }
    var_r6 = 0;
loop_4:
    temp_r0 = NNBeginNegotiation(gt2GetSocketSOCKET(*M2C_FIELD(DWCi_GetMatchWork(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                                 M2C_FIELD(arg0, u8 *, 0), &DWCi_NNProgressCallback, &DWCi_NNCompletedCallback, arg0);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (temp_r0 != 3) {
        return temp_r0;
    }
    var_r6 += 1;
    if (var_r6 >= 5) {
        return temp_r0;
    }
    goto loop_4;
}
