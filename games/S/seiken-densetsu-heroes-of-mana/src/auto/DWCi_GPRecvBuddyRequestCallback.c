/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 gpGetInfo(s32, s32, s32, s32, s32 *, s32);
extern s32 DWCi_GPGetInfoCallback_RecvBuddyRequest;

void DWCi_GPRecvBuddyRequestCallback(s32 connection, s32 *request) {
    if (stpFriendCnt->friendList == 0) {
        return;
    }
    gpGetInfo(connection, *request, 0, 0, &DWCi_GPGetInfoCallback_RecvBuddyRequest, 0);
}
