#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_CheckLogin(void) {
    if ((((u8 *) stpLoginCnt) != NULL) && (stpLoginCnt->state == 5)) {
        return 1;
    }
    return 0;
}
