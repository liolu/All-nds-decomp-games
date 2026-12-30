/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 gt2CloseConnectionHard();
s32 DWCi_IsError();
s32 DWCi_GetGT2Connection(s32);

s32 DWC_CloseConnectionHard(s32 aid) {
    s32 matchMode;

    if ((((u8 *) stpDwcCnt) == NULL) || (DWCi_IsError() != 0) ||
        ((matchMode = stpDwcCnt->state, (matchMode != 5)) && (matchMode != 6))) {
        return -1;
    }
    if (DWCi_GetGT2Connection(aid) == 0) {
        return -2;
    }
    gt2CloseConnectionHard();
    return 0;
}
