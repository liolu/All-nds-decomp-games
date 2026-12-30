/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E12 {
    u8 b[12];
} E12;

typedef struct G {
    s32 state;
    s32 w4;
    u8 pad8[0x1C - 0x8];
    u8 c1c;
    u8 c1d;
    u8 c1e;
} G;

typedef struct It {
    s32 id;
    u8 pad[0x214 - 4];
} It;

extern G *data_ov123_020e18dc;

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

    if (data_ov123_020e18dc->c1e == 0) {
        gpGetNumBuddies(data_ov123_020e18dc->w4, &cnt);
        DWCi_HandleGPError_Friend();
        for (i = 0; i < cnt; i++) {
            gpGetBuddyStatus(data_ov123_020e18dc->w4, i, &it);
            DWCi_HandleGPError_Friend();
            for (k = 0; k < n; k++) {
                if (it.id == DWCi_GetProfileIDFromList(k)) {
                    if (DWC_IsBuddyFriendData((E12 *) ((u8 *) arr + k * 12)) == 0) {
                        DWC_SetGsProfileId(&arr[k], it.id);
                        DWCi_SetBuddyFriendData(&arr[k]);
                        data_ov123_020e18dc->c1d = 1;
                    }
                    break;
                }
            }
            if (k == n) {
                gpDeleteBuddy(data_ov123_020e18dc->w4, it.id);
                DWCi_HandleGPError_Friend();
                cnt--;
                i--;
            }
        }
        data_ov123_020e18dc->c1e = 1;
    }
    while (data_ov123_020e18dc->c1c < n) {
        id = DWCi_GetProfileIDFromList(data_ov123_020e18dc->c1c);
        if (id != 0) {
            if (DWCi_RefreshFriendListForth(arr, data_ov123_020e18dc->c1c, id) == 0) {
                gpGetBuddyIndex(data_ov123_020e18dc->w4, id, &i);
                DWCi_HandleGPError_Friend();
                if (i == -1) {
                    DWCi_GPSendBuddyRequest(id);
                }
            }
        } else if (DWC_GetGsProfileId(DWCi_GetUserData(), &arr[data_ov123_020e18dc->c1c]) == -1) {
            DWC_LoginIdToUserName(DWCi_GetUserData(), &arr[data_ov123_020e18dc->c1c], buf);
            gpProfileSearchA(data_ov123_020e18dc->w4, 0, 0, 0, 0, buf, 0, 0, DWCi_GPProfileSearchCallback,
                             data_ov123_020e18dc->c1c);
            data_ov123_020e18dc->c1e = 2;
            return;
        }
        data_ov123_020e18dc->c1c++;
    }
}
