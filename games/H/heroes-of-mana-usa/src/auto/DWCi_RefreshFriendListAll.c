/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWC_SetGsProfileId(s32, s32);
s32 DWCi_SetBuddyFriendData(s32);
s32 DWC_GetFriendDataType(s32);
s32 DWC_IsBuddyFriendData(s32);
s32 DWCi_DeleteFriendFromList(s32, s32, s32);
s32 DWCi_GetProfileIDFromList(s32);

s32 DWCi_RefreshFriendListAll(s32 friendList, s32 len, s32 profileId) {
    s32 otherProfile;
    s32 foundIndex;
    s32 i;
    s32 j;
    s32 one;
    s32 entry;
    s32 targetProfile;
    s32 entry2;
    s32 other;

    targetProfile = profileId;
    foundIndex    = -1;
    i             = 0;
    if (len > 0) {
        entry  = friendList;
        entry2 = friendList;
        one    = 1;
        do {
            otherProfile = DWCi_GetProfileIDFromList(i);
            if (otherProfile != 0) {
                j = i + 1;
                if (otherProfile == targetProfile) {
                    foundIndex = i;
                }
                if (j < len) {
                    other = (j * 0xC) + friendList;
                    do {
                        if (otherProfile == DWCi_GetProfileIDFromList(j)) {
                            if ((DWC_GetFriendDataType(entry) == 2) && (DWC_GetFriendDataType(other) == 3)) {
                                DWC_SetGsProfileId(entry2, otherProfile);
                            }
                            if (DWC_IsBuddyFriendData(other) != 0) {
                                DWCi_SetBuddyFriendData(entry2);
                            }
                            DWCi_DeleteFriendFromList(friendList, j, i);
                            stpFriendCnt->changed_s8 = (s8) one;
                        }
                        j += 1;
                        other += 0xC;
                    } while (j < len);
                }
            }
            i += 1;
            entry += 0xC;
            entry2 += 0xC;
        } while (i < len);
    }
    return foundIndex;
}
