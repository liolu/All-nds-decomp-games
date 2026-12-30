/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ctx {
    u8 pad0[4];
    s32 *p4;             /* 0x04 */
    u8 pad8[5];
    u8 d;                /* 0x0d */
    u8 padE[2];
    s32 f10;             /* 0x10 */
    u8 f14;              /* 0x14 */
    u8 f15;              /* 0x15 */
    u8 f16;              /* 0x16 */
    u8 f17;              /* 0x17 */
    u8 pad18[2];
    u16 f1a;             /* 0x1a */
    u32 f1c;             /* 0x1c */
    s32 f20;             /* 0x20 */
    u32 f24[32];         /* 0x24 */
    u16 fa4[32];         /* 0xa4 */
    s32 fe4;             /* 0xe4 */
    s32 fe8;             /* 0xe8 */
    u64 fec;             /* 0xec */
    s32 ff4[32];         /* 0xf4 */
    u64 f174;            /* 0x174 */
    u8 pad17c[8];
    u64 f184;            /* 0x184 */
    u64 f18c;            /* 0x18c */
    u8 f194[0xc];        /* 0x194 */
    s32 f1a0;            /* 0x1a0 */
    u8 pad1a4[6];
    u8 f1aa;             /* 0x1aa */
    u8 pad1ab[2];
    u8 f1ad;             /* 0x1ad */
    u8 f1ae;             /* 0x1ae */
    u8 pad1af[0xd];
    s32 f1bc;            /* 0x1bc */
    u64 f1c0;            /* 0x1c0 */
    u32 f1c8;            /* 0x1c8 */
    u64 f1cc;            /* 0x1cc */
    u8 pad1d4[0x1c];
    u64 f1f0;            /* 0x1f0 */
    u64 f1f8;            /* 0x1f8 */
    u8 pad200[4];
    s32 f204;            /* 0x204 */
    u8 pad208[0x1c4];
    u8 f3cc;             /* 0x3cc */
    u8 f3cd;             /* 0x3cd */
    u16 f3ce;            /* 0x3ce */
    s32 f3d0;            /* 0x3d0 */
    u8 f3d4[0x80];       /* 0x3d4 */
    s32 f454;            /* 0x454 */
    s32 f458;            /* 0x458 */
    u64 f45c;            /* 0x45c */
    u8 pad464[0x18];
    void (*f47c)(s32);   /* 0x47c */
    s32 f480;            /* 0x480 */
} Ctx;

u64 OS_GetTick(void);
void gt2Think(s32);
void NNThink(void);
void qr2_think(s32);
s32 ServerBrowserState(s32);
void ServerBrowserThink(s32);
s32 DWCi_IsError(void);
s32 DWCi_GetState(void);
Ctx *DWCi_GetMatchWork(void);
void DWCi_NNCompletedCallback(s32, s32, s32, u8 *);
s32 DWCi_HandleSBError(void);
void DWCi_ProcessOptMinComp(void);
s32 DWCi_ProcessCancelMatchSynTimeout(void);
s32 DWCi_ProcessMatchSynTimeout(void);
s32 DWCi_RestartWithPendingServer(void);
void DWCi_ClientRestartMatching(void);
s32 DWCi_CancelPreConnectedClientProcess(s32);
s32 DWCi_DropConnectingPeer(s32);
s32 DWCi_RetryReserving(s32);
void DWCi_SendReservationRequest(s32, s32);
s32 DWCi_HandleMatchCommandError(void);
void DWCi_SendMatchCommand(s32, s32, s32, u16, void *, s32);
void DWCi_UpdateServerListAsync(s32);
void DWCi_SetMatchStatusString(void);
void DWCi_StopMatching(s32, s32);
void DWCi_StopResendingMatchCommand(void);
void DWCi_QR2Think(s32);

void DWCi_MatchProcess(s32 fullProcess) {
    u32 limit;

    if (DWCi_GetMatchWork() == NULL) {
        return;
    }
    if (DWCi_IsError()) {
        return;
    }
    if (fullProcess == 0) {
        if (DWCi_GetMatchWork()->f10 != 0) {
            qr2_think(DWCi_GetMatchWork()->f10);
        }
        if (DWCi_GetMatchWork()->p4 != NULL) {
            gt2Think(*DWCi_GetMatchWork()->p4);
        }
        return;
    }
    if (DWCi_GetMatchWork()->f1a0 == 0) {
        return;
    }
    switch (DWCi_GetMatchWork()->f1a0) {
        case 4:
            if (DWCi_GetMatchWork()->f1c8 != 0 &&
                (((OS_GetTick() - DWCi_GetMatchWork()->f1cc) * 64) / 0x82EA) > DWCi_GetMatchWork()->f1c8) {
                DWCi_GetMatchWork()->f1c8 = 0;
                if (DWCi_GetMatchWork()->f15 == 3) {
                    DWCi_GetMatchWork()->f1aa++;
                    if (DWCi_GetMatchWork()->f1aa > 5) {
                        DWCi_StopMatching(6, -80430);
                        return;
                    }
                    DWCi_SendReservationRequest(DWCi_GetMatchWork()->ff4[0], 0);
                    if (DWCi_HandleMatchCommandError()) {
                        return;
                    }
                } else if (!DWCi_RetryReserving(0)) {
                    return;
                }
            }
            if (DWCi_GetMatchWork()->f1bc != 0) {
                limit = DWCi_GetMatchWork()->d * 3000 + 3000;
                if ((((OS_GetTick() - DWCi_GetMatchWork()->f1c0) * 64) / 0x82EA) >= limit) {
                    DWCi_SendReservationRequest(DWCi_GetMatchWork()->ff4[0], 0);
                    if (DWCi_HandleMatchCommandError()) {
                        return;
                    }
                }
            }
            break;
        case 2:
        case 3:
        case 5:
            if (DWCi_GetMatchWork()->fe8 > 0) {
                if (DWCi_GetMatchWork()->f1a0 == 3) {
                    limit = DWCi_GetMatchWork()->d * 3000 + 3000;
                } else if (DWCi_GetMatchWork()->fe8 == 1) {
                    limit = 1000;
                } else {
                    limit = 3000;
                }
                if ((((OS_GetTick() - DWCi_GetMatchWork()->fec) * 64) / 0x82EA) > limit) {
                    DWCi_UpdateServerListAsync(DWCi_GetMatchWork()->f204);
                    if (DWCi_HandleSBError()) {
                        return;
                    }
                    DWCi_GetMatchWork()->fe8 = 0;
                }
            }
            break;
        case 7:
            if (DWCi_GetMatchWork()->f18c != 0) {
                if ((((OS_GetTick() - DWCi_GetMatchWork()->f18c) * 64) / 0x82EA) > 25000) {
                    DWCi_GetMatchWork()->f18c = 0;
                    if (!DWCi_CancelPreConnectedClientProcess(DWCi_GetMatchWork()->ff4[0])) {
                        return;
                    }
                }
            } else if (DWCi_GetMatchWork()->f3cc == 6 && (((OS_GetTick() - DWCi_GetMatchWork()->f45c) * 64) / 0x82EA) > 6000) {
                DWCi_GetMatchWork()->f3cd++;
                if (DWCi_GetMatchWork()->f3cd > 5) {
                    DWCi_StopResendingMatchCommand();
                    if (!DWCi_CancelPreConnectedClientProcess(DWCi_GetMatchWork()->ff4[0])) {
                        return;
                    }
                } else {
                    DWCi_SendMatchCommand(6, DWCi_GetMatchWork()->f454, DWCi_GetMatchWork()->f3d0, DWCi_GetMatchWork()->f3ce,
                                          DWCi_GetMatchWork()->f3d4, DWCi_GetMatchWork()->f458);
                    if (DWCi_HandleMatchCommandError()) {
                        return;
                    }
                }
            }
            break;
        case 11:
            if (DWCi_GetMatchWork()->f3cc == 2) {
                if ((DWCi_GetMatchWork()->f15 == 0 && (((OS_GetTick() - DWCi_GetMatchWork()->f45c) * 64) / 0x82EA) > 6000) ||
                    (DWCi_GetMatchWork()->f15 != 0 && (((OS_GetTick() - DWCi_GetMatchWork()->f45c) * 64) / 0x82EA) > 19000)) {
                    DWCi_StopResendingMatchCommand();
                    if (!DWCi_DropConnectingPeer(DWCi_GetMatchWork()->ff4[DWCi_GetMatchWork()->d + 1])) {
                        return;
                    }
                }
            }
            break;
        case 13:
            if (DWCi_GetMatchWork()->f3cc == 8 && (((OS_GetTick() - DWCi_GetMatchWork()->f45c) * 64) / 0x82EA) > 30000) {
                DWCi_GetMatchWork()->f3cd++;
                if (DWCi_GetMatchWork()->f3cd != 0) {
                    DWCi_StopResendingMatchCommand();
                    if (DWCi_GetMatchWork()->f15 == 2) {
                        if (!DWCi_DropConnectingPeer(DWCi_GetMatchWork()->ff4[DWCi_GetMatchWork()->d])) {
                            return;
                        }
                    } else {
                        DWCi_ClientRestartMatching();
                    }
                } else {
                    DWCi_SendMatchCommand(8, DWCi_GetMatchWork()->f454, DWCi_GetMatchWork()->f3d0, DWCi_GetMatchWork()->f3ce,
                                          DWCi_GetMatchWork()->f3d4, DWCi_GetMatchWork()->f458);
                    if (DWCi_HandleMatchCommandError()) {
                        return;
                    }
                }
            }
            break;
        case 1:
            if (DWCi_GetState() == 5 && (((OS_GetTick() - DWCi_GetMatchWork()->f1f8) * 64) / 0x82EA) > 30000) {
                if (DWCi_GetMatchWork()->f1ad >= 5) {
                    if (!DWCi_CancelPreConnectedClientProcess(DWCi_GetMatchWork()->ff4[0])) {
                        return;
                    }
                } else {
                    DWCi_SendMatchCommand(0x40, DWCi_GetMatchWork()->ff4[0], DWCi_GetMatchWork()->f24[0],
                                          DWCi_GetMatchWork()->fa4[0], NULL, 0);
                    if (DWCi_HandleMatchCommandError()) {
                        return;
                    }
                    DWCi_GetMatchWork()->f1ad++;
                    DWCi_GetMatchWork()->f1f8 = OS_GetTick() - 12567750;
                }
            }
            break;
    }
    if (DWCi_GetMatchWork()->f1a0 == 11 || DWCi_GetMatchWork()->f1a0 == 6) {
        if (DWCi_GetMatchWork()->f184 != 0 && (((OS_GetTick() - DWCi_GetMatchWork()->f184) * 64) / 0x82EA) > 10000) {
            DWCi_NNCompletedCallback(1, 0, 0, DWCi_GetMatchWork()->f194);
        }
    }
    if (DWCi_GetMatchWork()->fe4 != 0) {
        ServerBrowserThink(DWCi_GetMatchWork()->fe4);
        if (ServerBrowserState(DWCi_GetMatchWork()->fe4) && DWCi_GetMatchWork()->f174 != 0 &&
            OS_GetTick() > DWCi_GetMatchWork()->f174) {
            DWCi_StopMatching(6, -85010);
        }
    }
    DWCi_QR2Think(DWCi_GetMatchWork()->f10);
    NNThink();
    if (DWCi_GetMatchWork()->p4 != NULL) {
        gt2Think(*DWCi_GetMatchWork()->p4);
    }
    if (DWCi_GetMatchWork()->f1a0 == 18 && (((OS_GetTick() - DWCi_GetMatchWork()->f1f0) * 64) / 0x82EA) > 3000) {
        if (DWCi_RestartWithPendingServer()) {
            return;
        }
    }
    if (!DWCi_ProcessMatchSynTimeout()) {
        return;
    }
    if (!DWCi_ProcessCancelMatchSynTimeout()) {
        return;
    }
    DWCi_ProcessOptMinComp();
    if (DWCi_GetMatchWork()->f1ae == 0) {
        return;
    }
    if (DWCi_GetMatchWork()->f1a0 != 10) {
        return;
    }
    DWCi_GetMatchWork()->f16 = DWCi_GetMatchWork()->d;
    DWCi_SetMatchStatusString();
    DWCi_GetMatchWork()->f1ae = 0;
    if (DWCi_GetMatchWork()->f47c == NULL) {
        return;
    }
    DWCi_GetMatchWork()->f47c(DWCi_GetMatchWork()->f480);
}
