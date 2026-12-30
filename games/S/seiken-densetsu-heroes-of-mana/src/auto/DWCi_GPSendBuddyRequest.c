#include "m2c.h"
#include "ov123_state.h"

s32 gpSendBuddyRequestA(s32, s32, s32 *);
s32 DWCi_HandleGPError_Friend();
extern M2C_UNK kGpEmptyReason;

s32 DWCi_GPSendBuddyRequest(s32 profileId) {
    s32 result;

    result = gpSendBuddyRequestA(stpFriendCnt->gpObj, profileId, &kGpEmptyReason);
    DWCi_HandleGPError_Friend();
    return result;
}
