#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_GetState(void) {
    if (((u8 *) stpDwcCnt) != NULL) {
        return stpDwcCnt->state;
    }
    return 0;
}
