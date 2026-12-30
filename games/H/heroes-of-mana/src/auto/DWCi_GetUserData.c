#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_GetUserData(void) {
    if (((u8 *) stpLoginCnt) != NULL) {
        return stpLoginCnt->userData;
    }
    return 0;
}
