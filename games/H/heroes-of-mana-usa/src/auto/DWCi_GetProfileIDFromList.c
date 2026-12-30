/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWC_GetGsProfileId(s32, s32);
s32 DWCi_GetUserData();

s32 DWCi_GetProfileIDFromList(s32 index) {
    s32 profileId;
    s32 friendList2;

    friendList2 = (s32) stpFriendCnt->friendList;
    if (friendList2 == 0) {
        return 0;
    }
    profileId = DWC_GetGsProfileId(DWCi_GetUserData(), (index * 0xC) + friendList2);
    if ((profileId != 0) && (profileId != -1)) {
        return profileId;
    }
    return 0;
}
