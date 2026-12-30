/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x14];
    s32 cnt;
    u8 *arr;
    u8 pad1[1];
    u8 b1d;
} G;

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
extern G *data_ov123_020e18dc;

void DWCi_GPGetInfoCallback_RecvAuthMessage(s32 unused, u8 *a1) {
    s32 i;
    s32 n;
    s32 sp4;
    s32 found;
    s32 off;
    u8 sp8[0x1C];
    G *g;
    s32 sp0;
    s32 r6;

    found = 0;
    sp0   = 1;
    if (*(s32 *) a1 != 0) {
        return;
    }
    i = 0;
    g = data_ov123_020e18dc;
    n = g->cnt;
    if (n > 0) {
        off = 0;
        sp4 = 1;
        do {
            if (DWC_GetFriendDataType(g->arr + off) == 1) {
                DWC_LoginIdToUserName(DWCi_GetUserData(), data_ov123_020e18dc->arr + off, sp8);
                if (strcmp(sp8, a1 + 0x8E) == 0) {
                    DWC_SetGsProfileId(data_ov123_020e18dc->arr + off, *(s32 *) (a1 + 4));
                    DWCi_SetBuddyFriendData(data_ov123_020e18dc->arr + off);
                    found = 1;
                }
            } else if (DWC_GetFriendDataType(data_ov123_020e18dc->arr + off) == 3 ||
                       DWC_GetFriendDataType(data_ov123_020e18dc->arr + off) == 2) {
                if (DWC_IsBuddyFriendData(data_ov123_020e18dc->arr + off) == 1) {
                    sp0 = 0;
                } else {
                    r6 = *(s32 *) (a1 + 4);
                    if (r6 == DWC_GetGsProfileId(DWCi_GetUserData(), data_ov123_020e18dc->arr + off)) {
                        DWC_SetGsProfileId(data_ov123_020e18dc->arr + off, r6);
                        DWCi_SetBuddyFriendData(data_ov123_020e18dc->arr + off);
                        found = sp4;
                    }
                }
            }
            i++;
            g = data_ov123_020e18dc;
            n = g->cnt;
            off += 12;
        } while (i < n);
    }
    if (found == 0) {
        return;
    }
    r6 = DWCi_RefreshFriendListAll(g->arr, n, *(s32 *) (a1 + 4));
    if (sp0 != 0) {
        DWCi_CallBuddyFriendCallback(r6);
    }
    data_ov123_020e18dc->b1d = 1;
}
