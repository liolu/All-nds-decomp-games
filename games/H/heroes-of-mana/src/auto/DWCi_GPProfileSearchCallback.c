/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E12 {
    u8 b[12];
} E12;

typedef struct G {
    s32 state;
    u8 pad4[0x18 - 0x4];
    E12 *arr;
    u8 c1c;
    u8 c1d;
    u8 c1e;
} G;

typedef struct Item {
    s32 f0;
    u8 pad[0xAC - 4];
} Item;

typedef struct S {
    s32 f0;
    s32 n;
    s32 st8;
    Item *items;
} S;

extern G *stpFriendCnt;

s32 DWC_GetFriendDataType(E12 *);
s32 DWCi_RefreshFriendListForth(E12 *, s32, s32);
void gpGetBuddyIndex(s32, s32, s32 *);
s32 DWCi_HandleGPError_Friend(void);
void DWCi_GPSendBuddyRequest(s32);
void DWC_SetGsProfileId(E12 *, s32);
void DWCi_SetBuddyFriendData(E12 *);
void DWCi_CallBuddyFriendCallback(s32);

void DWCi_GPProfileSearchCallback(s32 a0, S *s, s32 idx) {
    s32 i;
    s32 out;

    if (s->f0 == 0 && s->n != 0 && DWC_GetFriendDataType(&stpFriendCnt->arr[idx]) != 0) {
        if (stpFriendCnt->state != 1) {
            return;
        }
        for (i = 0; i < s->n; i++) {
            if (DWCi_RefreshFriendListForth(stpFriendCnt->arr, idx, s->items[i].f0)) {
                stpFriendCnt->c1c++;
                stpFriendCnt->c1e = 1;
                s->st8            = 0x601;
                return;
            }
        }
        for (i = 0; i < s->n; i++) {
            gpGetBuddyIndex(a0, s->items[i].f0, &out);
            DWCi_HandleGPError_Friend();
            if (out == -1) {
                DWCi_GPSendBuddyRequest(s->items[i].f0);
            } else {
                DWC_SetGsProfileId(&stpFriendCnt->arr[idx], s->items[0].f0);
                DWCi_SetBuddyFriendData(&stpFriendCnt->arr[idx]);
                DWCi_CallBuddyFriendCallback(idx);
                stpFriendCnt->c1c++;
                stpFriendCnt->c1e = 1;
                s->st8            = 0x601;
                stpFriendCnt->c1d = 1;
                return;
            }
        }
        if (s->st8 == 0x600) {
            return;
        }
        stpFriendCnt->c1c++;
        stpFriendCnt->c1e = 1;
        return;
    }
    if (s->f0 != 0) {
        if (DWCi_HandleGPError_Friend() == 0) {
            return;
        }
        return;
    }
    if (stpFriendCnt->state != 1 && DWC_GetFriendDataType(&stpFriendCnt->arr[idx]) != 0) {
        return;
    }
    stpFriendCnt->c1c++;
    stpFriendCnt->c1e = 1;
}
