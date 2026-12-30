/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_CheckLogin(void);
s32 DWCi_GetUserData(void);
s32 DWC_GetGsProfileId(s32 a, s32 b);
s32 gpGetBuddyIndex(s32 a, s32 b, s32 *out);
s32 gpGetBuddyStatus(s32 a, s32 b, s32 c);

typedef enum {
    B_FALSE,
    B_TRUE
} Bool;

Bool DWCi_GetFriendBuddyStatus(s32 friendData, s32 status) {
    s32 n;
    s32 l = 0;

    if (stpFriendCnt == NULL || DWCi_CheckLogin() == 0) {
        return 0;
    }
    n = DWC_GetGsProfileId(DWCi_GetUserData(), friendData);
    if (n > 0 && gpGetBuddyIndex(((s32) stpFriendCnt->gpObj), n, &l) != 0) {
        return 0;
    }
    if (n <= 0 || l == -1) {
        return 0;
    }
    if (gpGetBuddyStatus(((s32) stpFriendCnt->gpObj), l, status) != 0) {
        return B_FALSE;
    }
    return B_TRUE;
}
