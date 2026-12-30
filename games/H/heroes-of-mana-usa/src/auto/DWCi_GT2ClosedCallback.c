/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 p0[0x24];
    s32 f24;
    u8 p1[0x2D - 0x28];
    u8 f2d;
    u8 p2[0x448 - 0x2E];
    s32 f448[0x40];
    u8 p3[0x624 - 0x548];
    u8 f624[0x20];
    s32 f644;
} Dummy;
typedef struct {
    u8 p0[0x24];
    s32 f24;
    u8 p1[5];
    u8 f2d;
    u8 p2[0x90 - 0x2E];
    void (*f90)(s32, s32, s32, s32, s32, s32);
    s32 f94;
    u8 p3[0x361 - 0x98];
    u8 f361;
    u8 p4[0x364 - 0x362];
    s32 f364;
    u8 f368;
    volatile u8 f369;
    u8 f36a;
    u8 p5[0x448 - 0x36B];
    s32 f448[0x40];
    u8 p6[0x624 - 0x548];
    u8 f624[0x20];
    s32 f644;
} G;

extern G *data_ov123_020e1728;
extern s32 data_ov123_020e1730[];
extern u8 data_ov123_020dd338;

u8 *gt2GetConnectionData(s32);
void NNFreeNegotiateList(void);
void qr2_send_statechanged(s32);
void DWCi_SetError(s32, s32);
s32 DWCi_DeleteAID(u8);
void DWCi_SetState(s32);
void DWCi_SetGPStatus(s32, void *, s32);
s32 DWCi_GetFriendListIndex(s32);
s32 DWCi_IsShutdownMatch(void);
void DWCi_SetMatchStatusString(void);
void DWCi_DeleteHostByIndex(s32, s32);
void DWCi_HandlePeerConnectionClosed(s32);
s32 DWCi_ProcessMatchClosing(s32, s32, s32);
void DWCi_ClearQR2Key(void);
void DWCi_ResetTransportChannel(u8);

void DWCi_GT2ClosedCallback(s32 arg0, u32 arg1) {
    s32 r10;
    u8 r8;
    s32 r7;
    s32 r6;
    s32 r5;
    s32 r4;
    u8 *obj;
    G *g;

    r7  = 0;
    r10 = 0;
    if (DWCi_IsShutdownMatch() != 0) {
        return;
    }
    switch (arg1) {
        case 0:
        case 1:
            r4 = 0;
            break;
        case 2:
        case 3:
            r4 = 6;
            r6 = -0x1DB0;
            break;
        case 4:
            r6 = -0x1DB1;
            r4 = 9;
            break;
    }
    if (r4 == 0) {
        obj = gt2GetConnectionData(arg0);
        if (obj == 0) {
            return;
        }
        r8 = obj[1];
        r5 = 1;
        if (!(data_ov123_020e1728->f644 & (1 << r8))) {
            r5 = 0;
        }
        DWCi_ResetTransportChannel(r8);
        if ((data_ov123_020e1728->f369 == 2 && arg1 == 0) || (data_ov123_020e1728->f369 == 3 && r8 == 0)) {
            r10 = 1;
        }
        r7                          = DWCi_DeleteAID(r8);
        data_ov123_020e1730[obj[0]] = 0;
        data_ov123_020e1728->f361   = data_ov123_020e1728->f361 - 1;
        data_ov123_020e1728->f368   = data_ov123_020e1728->f368 - 1;
    }
    if (data_ov123_020e1728->f2d == 0 && data_ov123_020e1728->f24 == 6 && r5 == 0) {
        if (data_ov123_020e1728->f369 != 2) {
            return;
        }
        if (r4 != 0) {
            return;
        }
        DWCi_SetMatchStatusString();
        DWCi_HandlePeerConnectionClosed(r7);
        return;
    }
    if (DWCi_ProcessMatchClosing(r4, r6, r7) != 0) {
        return;
    }
    if (r4 != 0) {
        DWCi_SetError(r4, r6);
        return;
    }
    if (data_ov123_020e1728->f2d == 0 && (data_ov123_020e1728->f369 == 2 || data_ov123_020e1728->f369 == 3)) {
        u8 t   = data_ov123_020e1728->f361;
        s32 t2 = t + 2;
        if (data_ov123_020e1728->f448[t2] != 0) {
            data_ov123_020e1728->f624[t + 1] = data_ov123_020e1728->f624[t2];
            t                                = data_ov123_020e1728->f361;
            DWCi_DeleteHostByIndex(t + 1, t + 3);
        }
    }
    if (data_ov123_020e1728->f369 == 2) {
        if (data_ov123_020e1728->f2d == 0) {
            DWCi_SetMatchStatusString();
        } else if (data_ov123_020e1728->f361 == 0) {
            DWCi_SetGPStatus(1, &data_ov123_020dd338, 0);
        }
    } else if (data_ov123_020e1728->f361 == 0) {
        DWCi_SetGPStatus(1, &data_ov123_020dd338, 0);
    }
    if (data_ov123_020e1728->f369 == 0 || data_ov123_020e1728->f369 == 1) {
        data_ov123_020e1728->f36a = data_ov123_020e1728->f368;
        qr2_send_statechanged(data_ov123_020e1728->f364);
    }
    g = data_ov123_020e1728;
    if (g->f90 != 0 && r5 != 0) {
        if (arg1 == 0) {
            r5 = 1;
        } else {
            r5 = 0;
        }
        data_ov123_020e1728->f90(r4, r5, r10, r8, DWCi_GetFriendListIndex(r7), g->f94);
    }
    if (data_ov123_020e1728->f2d == 0 && data_ov123_020e1728->f369 == 2) {
        return;
    }
    if (data_ov123_020e1728->f361 != 0) {
        return;
    }
    NNFreeNegotiateList();
    DWCi_ClearQR2Key();
    DWCi_SetState(3);
}
