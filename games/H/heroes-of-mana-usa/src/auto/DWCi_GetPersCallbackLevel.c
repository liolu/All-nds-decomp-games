#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_GetPersCallbackLevel(void) {
    return stpFriendCnt->persCallbackLevel;
}
