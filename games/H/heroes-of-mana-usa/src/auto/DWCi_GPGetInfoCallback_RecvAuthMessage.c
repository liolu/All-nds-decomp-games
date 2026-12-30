/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern s32 DWC_GetFriendDataType(u8 *);
extern s32 DWCi_GetUserData(void);
extern void DWC_LoginIdToUserName(s32, u8 *, void *);
extern s32 strcmp(void *, void *);
extern void DWC_SetGsProfileId(u8 *, s32);
extern void DWCi_SetBuddyFriendData(u8 *);
extern s32 DWC_IsBuddyFriendData(u8 *);
extern s32 DWC_GetGsProfileId(s32, u8 *);
extern s32 DWCi_RefreshFriendListAll(u8 *, s32, s32);
extern void DWCi_CallBuddyFriendCallback(s32);

void DWCi_GPGetInfoCallback_RecvAuthMessage(s32 unused, u8 *a1) {
    s32 i;
    s32 n;
    s32 one;
    s32 found;
    s32 off;
    u8 userName[0x1C];
    FriendControl *g;
    s32 sendRequest;
    s32 r6;

    found       = 0;
    sendRequest = 1;
    if (*(s32 *) a1 != 0) {
        return;
    }
    i = 0;
    g = stpFriendCnt;
    n = g->friendListLen;
    if (n > 0) {
        off = 0;
        one = 1;
        do {
            if (DWC_GetFriendDataType(((u8 *) g->friendList) + off) == 1) {
                DWC_LoginIdToUserName(DWCi_GetUserData(), ((u8 *) stpFriendCnt->friendList) + off, userName);
                if (strcmp(userName, a1 + 0x8E) == 0) {
                    DWC_SetGsProfileId(((u8 *) stpFriendCnt->friendList) + off, *(s32 *) (a1 + 4));
                    DWCi_SetBuddyFriendData(((u8 *) stpFriendCnt->friendList) + off);
                    found = 1;
                }
            } else if (DWC_GetFriendDataType(((u8 *) stpFriendCnt->friendList) + off) == 3 ||
                       DWC_GetFriendDataType(((u8 *) stpFriendCnt->friendList) + off) == 2) {
                if (DWC_IsBuddyFriendData(((u8 *) stpFriendCnt->friendList) + off) == 1) {
                    sendRequest = 0;
                } else {
                    r6 = *(s32 *) (a1 + 4);
                    if (r6 == DWC_GetGsProfileId(DWCi_GetUserData(), ((u8 *) stpFriendCnt->friendList) + off)) {
                        DWC_SetGsProfileId(((u8 *) stpFriendCnt->friendList) + off, r6);
                        DWCi_SetBuddyFriendData(((u8 *) stpFriendCnt->friendList) + off);
                        found = one;
                    }
                }
            }
            i++;
            g = stpFriendCnt;
            n = g->friendListLen;
            off += 12;
        } while (i < n);
    }
    if (found == 0) {
        return;
    }
    r6 = DWCi_RefreshFriendListAll(((u8 *) g->friendList), n, *(s32 *) (a1 + 4));
    if (sendRequest != 0) {
        DWCi_CallBuddyFriendCallback(r6);
    }
    stpFriendCnt->changed = 1;
}
