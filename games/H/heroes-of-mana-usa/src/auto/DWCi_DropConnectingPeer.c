#include "m2c.h"

typedef struct S {
    u8 p0[0xd];
    u8 cnt;
    u8 pe[2];
    void *p10;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
    u8 p18[8];
    s32 w20;
    u8 p24[0xe8 - 0x24];
    s32 we8;
    u32 wec;
    u32 wf0;
    u32 arr[0x20];
    u8 p17c[0x19c - 0x174];
    void *p19c;
    u8 p1a0[0x1b2 - 0x1a0];
    u16 h1b2;
    u8 p1b4[0x1d8 - 0x1b4];
    s32 w1d8;
    u8 p1dc[0x200 - 0x1dc];
    s32 w200;
    s32 w204;
    u8 p208[0x3cc - 0x208];
    u8 b3cc;
} S;
S *DWCi_GetMatchWork(void);
void qr2_send_statechanged(void *);
void NNCancel(void *);
void DWCi_ClientRestartMatching(void);
void DWCi_SetMatchState(s32);
void DWCi_SendReservationToNextFriend(s32, s32, s32);
s32 DWCi_CloseConnectionToProfile(s32);
s32 DWCi_SendCloseMessage(u32, s32);
void DWCi_RestartMatching(s32);
u64 OS_GetTick(void);

s32 DWCi_DropConnectingPeer(s32 a) {
    S *t;
    S *u;
    s32 i;
    s32 fl;
    if (DWCi_GetMatchWork()->b17 != 0 && ((t = DWCi_GetMatchWork()), (u = DWCi_GetMatchWork()), t->w20 == u->w200)) {
        fl = 0;
    } else {
        fl = 1;
    }

    if (fl != 0) {
        DWCi_GetMatchWork()->b17 = 0;
        DWCi_GetMatchWork()->w20 = 0;
        qr2_send_statechanged(DWCi_GetMatchWork()->p10);
    }
    if (DWCi_GetMatchWork()->cnt < 0x1f) {
        t                                    = DWCi_GetMatchWork();
        t->arr[DWCi_GetMatchWork()->cnt + 1] = 0;
    }
    DWCi_GetMatchWork()->b3cc = 0xff;
    if (DWCi_GetMatchWork()->p19c != 0) {
        NNCancel(DWCi_GetMatchWork()->p19c);
        DWCi_GetMatchWork()->p19c = 0;
    }
    t                         = DWCi_GetMatchWork();
    t->b14                    = DWCi_GetMatchWork()->cnt;
    DWCi_GetMatchWork()->w204 = 0;
    if (fl == 0) {
        if (DWCi_GetMatchWork()->b15 != 3) {
            DWCi_ClientRestartMatching();
        }
    } else if (DWCi_GetMatchWork()->b15 == 0) {
        u64 v;
        DWCi_SetMatchState(3);
        DWCi_GetMatchWork()->we8 = 2;
        t                        = DWCi_GetMatchWork();
        v                        = OS_GetTick();
        *(u64 *) &t->wec         = v;
    } else if (DWCi_GetMatchWork()->b15 == 1) {
        DWCi_SetMatchState(4);
        DWCi_SendReservationToNextFriend(1, 0, 0);
    } else if (DWCi_GetMatchWork()->b15 == 2) {
        DWCi_SetMatchState(14);
        DWCi_GetMatchWork()->w1d8 = 0;
        DWCi_GetMatchWork()->h1b2 = 0;
        DWCi_CloseConnectionToProfile(a);
        for (i = 1; i <= DWCi_GetMatchWork()->cnt; i++) {
            if (DWCi_SendCloseMessage(DWCi_GetMatchWork()->arr[i], 13) == 0) {
                return 0;
            }
        }
        if (DWCi_GetMatchWork()->cnt == 0) {
            DWCi_RestartMatching(2);
        }
    }
    return 1;
}
