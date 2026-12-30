/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 NNFreeNegotiateList();
s32 ServerBrowserFree(s32);
s32 DWC_Free(s32, s32, s32);
s32 DWCi_SetMatchState(s32);
void *DWCi_GetMatchWork();
s32 DWCi_ClearGameMatchKeys();
extern s32 data_ov123_020dcdc4;

void DWCi_CloseMatching(void) {
    if (DWCi_GetMatchWork() == NULL) {
        return;
    }
    if (M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0xE4) != 0) {
        ServerBrowserFree(M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0xE4));
        M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0xE4) = 0;
    }
    NNFreeNegotiateList();
    DWCi_SetMatchState(0);
    if (data_ov123_020dcdc4 != 0) {
        DWC_Free(4, data_ov123_020dcdc4, 0);
        data_ov123_020dcdc4 = 0;
    }
    DWCi_ClearGameMatchKeys();
    M2C_FIELD(DWCi_GetMatchWork(), s8 *, 0x18) = 1;
}
