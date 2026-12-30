/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct E12 {
    u8 b[12];
} E12;

typedef struct It {
    s32 id;
    u8 pad[0x214 - 4];
} It;

void gpGetNumBuddies(s32, s32 *);
void gpGetBuddyStatus(s32, s32, It *);
void gpDeleteBuddy(s32, s32);
void gpGetBuddyIndex(s32, s32, s32 *);
void gpProfileSearchA(s32, s32, s32, s32, s32, u8 *, s32, s32, void *, s32);
s32 DWCi_HandleGPError_Friend(void);
s32 DWCi_GetProfileIDFromList(s32);
s32 DWC_IsBuddyFriendData(E12 *);
void DWC_SetGsProfileId(E12 *, s32);
void DWCi_SetBuddyFriendData(E12 *);
s32 DWCi_RefreshFriendListForth(E12 *, s32, s32);
void DWCi_GPSendBuddyRequest(s32);
s32 DWCi_GetUserData(void);
s32 DWC_GetGsProfileId(s32, E12 *);
void DWC_LoginIdToUserName(s32, E12 *, u8 *);
void DWCi_GPProfileSearchCallback(s32, void *, s32);

void DWCi_UpdateFriendReq(E12 *arr, s32 n) {
    s32 cnt;
    s32 i;
    u8 buf[0x18];
    It it;
    s32 k;
    s32 id;

    if (stpFriendCnt->unk_1E_u8 == 0) {
        gpGetNumBuddies(((s32) stpFriendCnt->gpObj), &cnt);
        DWCi_HandleGPError_Friend();
        for (i = 0; i < cnt; i++) {
            gpGetBuddyStatus(((s32) stpFriendCnt->gpObj), i, &it);
            DWCi_HandleGPError_Friend();
            for (k = 0; k < n; k++) {
                if (it.id == DWCi_GetProfileIDFromList(k)) {
                    if (DWC_IsBuddyFriendData((E12 *) ((u8 *) arr + k * 12)) == 0) {
                        DWC_SetGsProfileId(&arr[k], it.id);
                        DWCi_SetBuddyFriendData(&arr[k]);
                        stpFriendCnt->changed = 1;
                    }
                    break;
                }
            }
            if (k == n) {
                gpDeleteBuddy(((s32) stpFriendCnt->gpObj), it.id);
                DWCi_HandleGPError_Friend();
                cnt--;
                i--;
            }
        }
        stpFriendCnt->unk_1E_u8 = 1;
    }
    while (stpFriendCnt->friendIndex < n) {
        id = DWCi_GetProfileIDFromList(stpFriendCnt->friendIndex);
        if (id != 0) {
            if (DWCi_RefreshFriendListForth(arr, stpFriendCnt->friendIndex, id) == 0) {
                gpGetBuddyIndex(((s32) stpFriendCnt->gpObj), id, &i);
                DWCi_HandleGPError_Friend();
                if (i == -1) {
                    DWCi_GPSendBuddyRequest(id);
                }
            }
        } else if (DWC_GetGsProfileId(DWCi_GetUserData(), &arr[stpFriendCnt->friendIndex]) == -1) {
            DWC_LoginIdToUserName(DWCi_GetUserData(), &arr[stpFriendCnt->friendIndex], buf);
            gpProfileSearchA(((s32) stpFriendCnt->gpObj), 0, 0, 0, 0, buf, 0, 0, DWCi_GPProfileSearchCallback,
                             stpFriendCnt->friendIndex);
            stpFriendCnt->unk_1E_u8 = 2;
            return;
        }
        stpFriendCnt->friendIndex++;
    }
}
