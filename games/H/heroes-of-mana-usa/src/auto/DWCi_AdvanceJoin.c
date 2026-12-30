/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[0xd];
    u8 b0d;
    u8 pad0e[7];
    u8 b15;
    u8 b16;
    u8 b17;
    u8 pad18[0x20 - 0x18];
    s32 w20;
    u8 pad24[0xa4 - 0x24];
    u16 h[1];
    u8 pada6[0xe4 - 0xa6];
    s32 we4;
    s32 we8;
    u64 wec;
    s32 f4[1];
    u8 padf8[0x1a0 - 0xf8];
    s32 w1a0;
    u8 b1a4;
    u8 pad1a5;
    u8 b1a6;
    u8 pad1a7[2];
    u8 b1a9;
    u8 pad1aa[0x1d4 - 0x1aa];
    s32 w1d4;
    u8 pad1d8[4];
    s32 w1dc;
    u8 pad1e0[0x200 - 0x1e0];
    s32 w200;
    u8 pad204[8];
    s32 w20c;
    u8 pad210[0x2d0 - 0x210];
    u8 b2d0[1];
} S;

extern S *DWCi_GetMatchWork(void);
extern void DWCi_SetMatchState(s32);
extern void qr2_send_statechanged(s32);
extern void DWCi_SendMatchSynPacket(s32, s32);
extern void DWCi_SendReservationToNextFriend(s32, s32, s32);
extern s32 DWCi_GetPeerAidBitmap(s32);
extern void DWCi_ClientRestartMatching(void);
extern void DWCi_SendMatchCommand(s32, s32, s32, s32, s32 *, s32);
extern s32 DWCi_HandleMatchCommandError(void);
extern void DWCi_ResetMatchRetryTimer(void);
extern void DWCi_SetGPStatus(s32, void *, s32);
extern s32 DWCi_GetFriendListIndex(s32);
extern void DWCi_CloseMatching(void);
extern void ServerBrowserFree(s32);
extern void NNFreeNegotiateList(void);
extern void DWCi_SetMatchStatusString(void);
extern s32 DWCi_HandleGPError_Match(void);
extern void ServerBrowserClear(s32);
extern u64 OS_GetTick(void);
extern u8 data_ov123_020dd3d4[];
extern u8 data_ov123_020e18c8[];

void DWCi_AdvanceJoin(s32 arg0) {
    s32 r5 = 3;
    s32 r4 = 0;
    s32 L[5];

    switch (arg0) {
        case 0: {
            S *s = DWCi_GetMatchWork();
            if (s->b1a4 < DWCi_GetMatchWork()->b0d - 1) {
                S *t;
                DWCi_SetMatchState(0xd);
                t    = DWCi_GetMatchWork();
                L[0] = t->f4[DWCi_GetMatchWork()->b1a4 + 1];
                L[1] = DWCi_GetMatchWork()->b1a4 + 1;
                t    = DWCi_GetMatchWork();
                L[2] = t->b2d0[DWCi_GetMatchWork()->b1a4 + 1];
                t    = DWCi_GetMatchWork();
                L[3] = *(s32 *) ((u8 *) t + 0x24 + (DWCi_GetMatchWork()->b1a4 + 1) * 4);
                t    = DWCi_GetMatchWork();
                {
                    s32 ix = DWCi_GetMatchWork()->b1a4 + 1;
                    r5     = 5;
                    L[4]   = t->h[ix];
                }
            } else {
                DWCi_GetMatchWork()->b17 = r4;
                DWCi_GetMatchWork()->w20 = r4;
                qr2_send_statechanged(*(s32 *) ((u8 *) DWCi_GetMatchWork() + 0x10));
                if (DWCi_GetMatchWork()->b15 == 0) {
                    DWCi_SetMatchState(r5);
                } else if (DWCi_GetMatchWork()->b15 == 1) {
                    DWCi_SetMatchState(4);
                } else {
                    DWCi_SetMatchState(0xa);
                }
                DWCi_GetMatchWork()->b1a4 = 0;
                if (DWCi_GetMatchWork()->b15 == 2) {
                    goto L608;
                }
                {
                    S *a = DWCi_GetMatchWork();
                    if (a->b0d != DWCi_GetMatchWork()->b16) {
                        goto L6b8;
                    }
                }
            L608:
                if (DWCi_GetMatchWork()->b15 == 2) {
                    S *a    = DWCi_GetMatchWork();
                    S *b    = DWCi_GetMatchWork();
                    a->w20c = b->f4[DWCi_GetMatchWork()->b0d];
                } else {
                    S *a;
                    DWCi_GetMatchWork()->w20c = 0;
                    a                         = DWCi_GetMatchWork();
                    a->f4[0]                  = DWCi_GetMatchWork()->w200;
                }
                DWCi_SetMatchState(0x10);
                DWCi_GetMatchWork()->w1d4 = 0;
                {
                    s32 i;
                    s32 two = 2;
                    for (i = 1; i <= DWCi_GetMatchWork()->b0d; i++) {
                        DWCi_SendMatchSynPacket(*((u8 *) (DWCi_GetMatchWork()->b2d0 + i)), two);
                    }
                }
                goto L7a8;
            L6b8: {
                S *a;
                L[0] = 0;
                L[1] = DWCi_GetMatchWork()->b0d;
                a    = DWCi_GetMatchWork();
                L[2] = a->b2d0[DWCi_GetMatchWork()->b0d];
                if (DWCi_GetMatchWork()->b15 == 0) {
                    DWCi_GetMatchWork()->we8 = 2;
                    a                        = DWCi_GetMatchWork();
                    a->wec                   = OS_GetTick();
                } else if (DWCi_GetMatchWork()->b15 == 1) {
                    DWCi_SendReservationToNextFriend(1, 0, 0);
                    if (DWCi_GetMatchWork()->b1a6 == 0 && DWCi_GetMatchWork()->b0d >= 2) {
                        S *p  = DWCi_GetMatchWork();
                        s32 v = DWCi_GetPeerAidBitmap(0);
                        S *q  = DWCi_GetMatchWork();
                        if (p->w1dc != (v & ~(1 << q->b2d0[DWCi_GetMatchWork()->b0d]))) {
                            DWCi_ClientRestartMatching();
                            goto end;
                        }
                    }
                }
            }
            L7a8:
                if (DWCi_GetMatchWork()->b15 != 2) {
                    r4 = 1;
                }
            }
            if (DWCi_GetMatchWork()->w1a0 != 0x10) {
                S *a = DWCi_GetMatchWork();
                S *b = DWCi_GetMatchWork();
                S *c = DWCi_GetMatchWork();
                S *d = DWCi_GetMatchWork();
                S *e = DWCi_GetMatchWork();
                S *f = DWCi_GetMatchWork();
                DWCi_SendMatchCommand(8, a->f4[b->b0d], *(s32 *) ((u8 *) c + 0x24 + d->b0d * 4), e->h[f->b0d], L, r5);
                if (DWCi_HandleMatchCommandError() != 0) {
                    return;
                }
                *((u8 *) DWCi_GetMatchWork() + 0x3cd) = 0;
            }
            break;
        }
        case 1:
            DWCi_SetMatchState(1);
            if (DWCi_GetMatchWork()->b15 == 3) {
                S *a    = DWCi_GetMatchWork();
                S *b    = DWCi_GetMatchWork();
                a->w20c = b->f4[DWCi_GetMatchWork()->b0d];
            }
            r4 = 1;
            break;
        case 2:
            DWCi_SetMatchState(1);
            if (DWCi_GetMatchWork()->b15 == 0 || DWCi_GetMatchWork()->b15 == 1) {
                S *a;
                DWCi_GetMatchWork()->b17 = 1;
                a                        = DWCi_GetMatchWork();
                a->w20                   = DWCi_GetMatchWork()->w200;
            }
            DWCi_ResetMatchRetryTimer();
            if (DWCi_GetMatchWork()->b0d > 1) {
                S *a = DWCi_GetMatchWork();
                S *b = DWCi_GetMatchWork();
                S *c = DWCi_GetMatchWork();
                S *d = DWCi_GetMatchWork();
                DWCi_SendMatchCommand(9, a->f4[0], *(s32 *) ((u8 *) b + 0x24), c->h[0], &d->f4[DWCi_GetMatchWork()->b0d - 1],
                                      1);
                if (DWCi_HandleMatchCommandError() != 0) {
                    return;
                }
            }
            break;
        case 3:
            DWCi_SetMatchState(1);
            DWCi_ResetMatchRetryTimer();
            DWCi_GetMatchWork()->w20c = r4;
            r4                        = 1;
            break;
        case 4: {
            s32 r7;
            S *r6;
            s32 v;
            if (DWCi_GetMatchWork()->b15 != 2) {
                DWCi_SetGPStatus(2, data_ov123_020dd3d4, r4);
            }
            r7 = DWCi_GetMatchWork()->w20c == 0;
            r6 = DWCi_GetMatchWork();
            v  = DWCi_GetFriendListIndex(DWCi_GetMatchWork()->w20c);
            ((void (*)(s32, s32, s32, s32, s32, s32)) *
             (s32 *) ((u8 *) r6 + 0x464))(0, 0, r7, 0, v, *(s32 *) ((u8 *) DWCi_GetMatchWork() + 0x468));
            if (DWCi_GetMatchWork()->b15 == 0 || DWCi_GetMatchWork()->b15 == 1) {
                DWCi_CloseMatching();
            } else {
                if (DWCi_GetMatchWork()->we4 != 0) {
                    ServerBrowserFree(DWCi_GetMatchWork()->we4);
                    DWCi_GetMatchWork()->we4 = 0;
                }
                NNFreeNegotiateList();
                if (DWCi_GetMatchWork()->b15 == 2) {
                    DWCi_SetMatchStatusString();
                    if (DWCi_HandleGPError_Match() != 0) {
                        return;
                    }
                    if (data_ov123_020e18c8[0] == 1) {
                        data_ov123_020e18c8[1] = 1;
                    }
                    DWCi_SetMatchState(0xa);
                } else {
                    DWCi_SetMatchState(1);
                }
                DWCi_GetMatchWork()->w20c = 0;
            }
            DWCi_GetMatchWork()->b1a9 = 0;
            break;
        }
        default:
            break;
    }
end:
    if (r4 == 0) {
        return;
    }
    if (DWCi_GetMatchWork()->b15 == 3) {
        return;
    }
    ServerBrowserClear(DWCi_GetMatchWork()->we4);
}
