/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_IsValidAID(s32);

s32 DWC_IsValidAID(s32 aid) {
    if (((u8 *) stpDwcCnt) == NULL) {
        return 0;
    }
    if (!(stpDwcCnt->validAidBitmap & (1 << aid))) {
        return 0;
    }
    return DWCi_IsValidAID(aid);
}
