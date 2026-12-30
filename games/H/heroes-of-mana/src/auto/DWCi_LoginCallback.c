/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_SetState(s32);
s32 DWCi_UpdateServersAsync();

void DWCi_LoginCallback(s32 gpResult, s32 profileId2) {
    s32 (*callback)(s32, s32, s32);

    if (gpResult == 0) {
        stpDwcCnt->profileId = profileId2;
        DWCi_SetState(3);
        DWCi_UpdateServersAsync();
    } else {
        DWCi_SetState(0);
    }
    callback = M2C_FIELD(stpDwcCnt, s32(**)(s32, s32, s32), 0x70);
    if (callback == NULL) {
        return;
    }
    callback(gpResult, profileId2, stpDwcCnt->loginArg);
}
