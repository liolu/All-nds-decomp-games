#include "m2c.h"
#include "ov123_state.h"

u8 DWC_GetMyAID(void) {
    if (((u8 *) stpDwcCnt) != NULL) {
        return stpDwcCnt->myAid;
    }
    return 0U;
}
