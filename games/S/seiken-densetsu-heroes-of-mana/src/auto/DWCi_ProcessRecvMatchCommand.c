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
    s32 ff4[38];         /* 0xf4 */
    s32 f18c;            /* 0x18c */
    s32 f190;            /* 0x190 */
    u8 f194;             /* 0x194 */
    u8 pad195[7];
    s32 f19c;            /* 0x19c */
    s32 f1a0;            /* 0x1a0 */
    u8 f1a4;             /* 0x1a4 */
    u8 pad1a5;
    u8 f1a6;             /* 0x1a6 */
    u8 f1a7;             /* 0x1a7 */
    u8 pad1a8[0xc];
    u16 f1b4;            /* 0x1b4 */
    u8 pad1b6[2];
    u32 f1b8;            /* 0x1b8 */
    s32 f1bc;            /* 0x1bc */
    u64 f1c0;            /* 0x1c0 */
    s32 f1c8;            /* 0x1c8 */
    u64 f1cc;            /* 0x1cc */
    u8 pad1d4[8];
    u32 f1dc;            /* 0x1dc */
    u8 pad1e0[0x20];
    s32 f200;            /* 0x200 */
    s32 f204;            /* 0x204 */
    u32 f208;            /* 0x208 */
    s32 f20c;            /* 0x20c */
    u8 pad210[0xc0];
    u8 f2d0[0xfc];       /* 0x2d0 */
    u8 f3cc;             /* 0x3cc */
    u8 pad3cd[0x9f];
    void (*f46c)(s32, s32); /* 0x46c */
    s32 f470;            /* 0x470 */
} Ctx;

typedef struct Timer {
    u8 f0;
    u8 pad1[3];
    u32 f4;
    u32 f8;
    u32 fc;
    u64 f10;
} Timer;

typedef struct Info {
    u16 c;
    u16 e;
    s32 f10;
} Info;

u64 OS_GetTick(void);
s32 gt2GetSocketSOCKET(s32);
void gt2CloseAllConnectionsHard(s32);
void NNCancel(s32);
void qr2_send_statechanged(s32);
s32 ServerBrowserGetServer(s32, s32);
s32 DWCi_GetState(void);
void DWC_CloseConnectionHard(void);
s32 DWCi_GetFriendListIndex(s32);
void DWCi_SetMatchState(s32);
Ctx *DWCi_GetMatchWork(void);
void DWCi_NNCompletedCallback(s32, s32, Info *, u8 *);
s32 DWCi_HandleNNError(void);
s32 DWCi_HandleSBError(void);
void DWCi_ResetMatchRetryTimer(void);
s32 DWCi_GetAidFromProfile(s32, s32);
s32 DWCi_IsFriendProfile(s32);
s32 DWCi_ProcessCloseMessage(s32, s32, u32);
void DWCi_CloseAllConnectionsByTimeout(void);
s32 DWCi_RestartWithPendingServer(void);
void DWCi_ClientRestartMatching(void);
void DWCi_RestartMatching(s32);
void DWCi_SendLeaveToServer(void);
s32 DWCi_CheckFriendProfiles(u32 *, u32);
void DWCi_AdvanceJoin(s32);
void DWCi_ChangeToClient(void);
s32 DWCi_CancelPreConnectedClientProcess(s32);
s32 DWCi_DropConnectingPeer(s32);
void DWCi_CancelReservation(s32);
s32 DWCi_RetryReserving(s32);
void DWCi_SendReservationToNextFriend(s32, s32, s32);
s32 DWCi_HandleMatchCommandError(void);
void DWCi_MakeBackupServerData(s32, u32 *);
void DWCi_ProcessResvOK(s32, s32, u16);
s32 DWCi_CheckResvCommand(s32, s32, u16, u32, s32);
void DWCi_SendMatchCommand(s32, s32, s32, u16, void *, s32);
void DWCi_StartNatNegotiation(s32, s32, s32);
void DWCi_UpdateServerListAsync(s32);
void DWCi_StopMatching(s32, s32);
extern Timer *sOptMinComp;

s32 DWCi_ProcessRecvMatchCommand(s32 cmd, s32 id, s32 publicIp, u16 publicPort, u32 *args, s32 count) {
    u32 buf[65];
    s32 aid;
    Info info;
    s32 n;
    s32 ret;
    s32 i;
    s32 v;
    u8 v8;
    Ctx *ctx;
    Timer *tm;
    s32 bit;

    n = 0;
    if (DWCi_GetMatchWork() == NULL || DWCi_GetMatchWork()->f1a0 == 0) {
        return 1;
    }
    if (DWCi_GetState() == 5 && DWCi_GetMatchWork()->f1a0 == 1 && id == DWCi_GetMatchWork()->ff4[0]) {
        DWCi_ResetMatchRetryTimer();
    }
    switch (cmd) {
        case 1:
        case 11:
            if (DWCi_GetMatchWork()->f15 != 0) {
                publicPort = args[2];
                publicIp   = args[1];
            }
            ret = DWCi_CheckResvCommand(id, publicIp, publicPort, args[0], cmd == 11);
            if (ret == 2) {
                DWCi_GetMatchWork()->f1dc = 0;
                DWCi_ProcessResvOK(id, publicIp, publicPort);
                if (DWCi_HandleMatchCommandError()) {
                    return 0;
                }
                if (DWCi_GetMatchWork()->f15 == 2 && DWCi_GetMatchWork()->f46c != NULL) {
                    DWCi_GetMatchWork()->f46c(DWCi_GetFriendListIndex(id), DWCi_GetMatchWork()->f470);
                }
                buf[0] = DWCi_GetMatchWork()->f14;
                for (n = 1; n <= DWCi_GetMatchWork()->f14; n++) {
                    buf[n] = DWCi_GetMatchWork()->ff4[n];
                }
                buf[n++] = DWCi_GetMatchWork()->f1c;
                buf[n++] = DWCi_GetMatchWork()->f1a;
                DWCi_SetMatchState(11);
            } else if (ret == 3 && DWCi_GetMatchWork()->f16 != 0 && DWCi_GetMatchWork()->f14 == DWCi_GetMatchWork()->f16) {
                if (DWCi_GetMatchWork()->f15 == 2) {
                    buf[0] = 0x10;
                    n      = 1;
                }
            }
            if (ret != 0xFF) {
                DWCi_SendMatchCommand(ret, id, publicIp, publicPort, buf, n);
                if (DWCi_HandleMatchCommandError()) {
                    return 0;
                }
            }
            break;
        case 2:
            if (DWCi_GetMatchWork()->f1a0 != 4 || id != DWCi_GetMatchWork()->f204) {
                break;
            }
            DWCi_GetMatchWork()->f208   = 0;
            DWCi_GetMatchWork()->f1a7   = 0;
            DWCi_GetMatchWork()->f1c8   = 0;
            DWCi_GetMatchWork()->f1bc   = 0;
            DWCi_GetMatchWork()->f24[0] = args[args[0] + 1];
            DWCi_GetMatchWork()->fa4[0] = args[args[0] + 2];
            DWCi_GetMatchWork()->f1b8   = args[args[0] + 1];
            DWCi_GetMatchWork()->f1b4   = args[args[0] + 2];
            if (DWCi_GetMatchWork()->f15 == 1) {
                if (DWCi_CheckFriendProfiles(&args[1], args[0])) {
                    if (DWCi_GetMatchWork()->d != 0) {
                        DWCi_MakeBackupServerData(id, args);
                    }
                } else {
                    DWCi_CancelReservation(id);
                    if (DWCi_HandleMatchCommandError()) {
                        return 0;
                    }
                    DWCi_SendReservationToNextFriend(0, 0, id);
                    if (DWCi_HandleMatchCommandError()) {
                        return 0;
                    }
                    break;
                }
            }
            if (DWCi_GetMatchWork()->f15 == 0) {
                if (DWCi_GetMatchWork()->d != 0) {
                    DWCi_MakeBackupServerData(id, args);
                    DWCi_ChangeToClient();
                    if (DWCi_HandleMatchCommandError()) {
                        return 0;
                    }
                }
                DWCi_SetMatchState(6);
                DWCi_StartNatNegotiation(0, 0, ServerBrowserGetServer(DWCi_GetMatchWork()->fe4, 0));
                if (DWCi_HandleNNError()) {
                    return 0;
                }
            } else {
                DWCi_SetMatchState(5);
                DWCi_UpdateServerListAsync(id);
                if (DWCi_HandleSBError()) {
                    return 0;
                }
            }
            break;
        case 3:
            if (DWCi_GetMatchWork()->f1a0 != 4 || id != DWCi_GetMatchWork()->f204) {
                break;
            }
            if (count > 0 && args[0] == 0x10) {
                DWCi_StopMatching(13, 0);
                return 0;
            }
            return DWCi_RetryReserving(DWCi_GetMatchWork()->f204);
        case 4:
            if (DWCi_GetMatchWork()->f1a0 != 4 || id != DWCi_GetMatchWork()->f204) {
                break;
            }
            DWCi_GetMatchWork()->f1cc = OS_GetTick();
            if ((DWCi_GetMatchWork()->f208 != 0 && DWCi_GetMatchWork()->f1a7 < 0x10) || DWCi_GetMatchWork()->f15 == 3) {
                DWCi_GetMatchWork()->f1bc = 1;
                DWCi_GetMatchWork()->f1c0 = OS_GetTick();
                if (DWCi_GetMatchWork()->f15 != 3) {
                    DWCi_GetMatchWork()->f1a7++;
                }
            } else {
                DWCi_GetMatchWork()->f208 = 0;
                DWCi_GetMatchWork()->f1a7 = 0;
                if (DWCi_GetMatchWork()->f15 == 0) {
                    DWCi_SetMatchState(3);
                    DWCi_GetMatchWork()->fe8 = 1;
                    DWCi_GetMatchWork()->fec = OS_GetTick();
                } else if (DWCi_GetMatchWork()->f15 == 1) {
                    DWCi_SendReservationToNextFriend(1, 0, 0);
                }
            }
            break;
        case 5:
            if (DWCi_GetMatchWork()->f17 == 0 || id != DWCi_GetMatchWork()->f20) {
                break;
            }
            if (DWCi_GetMatchWork()->f15 == 2 && DWCi_GetMatchWork()->d == 1 && id == DWCi_GetMatchWork()->ff4[1]) {
                gt2CloseAllConnectionsHard(*DWCi_GetMatchWork()->p4);
            }
            if (DWCi_DropConnectingPeer(id) == 0) {
                return 0;
            }
            break;
        case 6: {
            u16 a1;
            s32 a0;
            a0 = args[0];
            a1 = args[1];
            if (DWCi_GetMatchWork()->f1a0 == 1) {
                DWCi_SetMatchState(6);
            } else {
                if (DWCi_GetMatchWork()->f1a0 != 6 && DWCi_GetMatchWork()->f1a0 != 11) {
                    break;
                }
                if (id != DWCi_GetMatchWork()->f20) {
                    break;
                }
            }
            DWCi_GetMatchWork()->f3cc = 0xFF;
            if (id != DWCi_GetMatchWork()->ff4[DWCi_GetMatchWork()->d + 1]) {
                DWCi_GetMatchWork()->ff4[DWCi_GetMatchWork()->d + 1] = id;
            }
            info.f10                  = a0;
            info.e                    = ((a1 >> 8) & 0xFF) | ((a1 << 8) & 0xFF00);
            DWCi_GetMatchWork()->f194 = 1;
            v                         = gt2GetSocketSOCKET(*DWCi_GetMatchWork()->p4);
            DWCi_NNCompletedCallback(0, v, &info, &DWCi_GetMatchWork()->f194);
            ctx       = DWCi_GetMatchWork();
            ctx->f18c = 0;
            ctx->f190 = 0;
            break;
        }
        case 7:
            if (DWCi_GetMatchWork()->f1a0 != 1 || id != DWCi_GetMatchWork()->ff4[0]) {
                break;
            }
            aid = args[0];
            v8  = args[1];
            if (DWCi_GetMatchWork()->f15 == 1 && DWCi_GetMatchWork()->f1a6 == 0) {
                buf[0] = DWCi_IsFriendProfile(aid);
                DWCi_SendMatchCommand(0x20, id, publicIp, publicPort, buf, 1);
                if (DWCi_HandleMatchCommandError()) {
                    return 0;
                }
            }
            DWCi_GetMatchWork()->ff4[DWCi_GetMatchWork()->f14 + 1]  = aid;
            DWCi_GetMatchWork()->f2d0[DWCi_GetMatchWork()->f14 + 1] = v8;
            qr2_send_statechanged(DWCi_GetMatchWork()->f10);
            if (DWCi_GetMatchWork()->f46c != NULL) {
                DWCi_GetMatchWork()->f46c(DWCi_GetFriendListIndex(aid), DWCi_GetMatchWork()->f470);
            }
            break;
        case 8:
            if (DWCi_GetMatchWork()->f1a0 != 1 || id != DWCi_GetMatchWork()->ff4[0]) {
                break;
            }
            aid = args[0];
            if (aid == 0) {
                i                            = args[1];
                v                            = args[2];
                DWCi_GetMatchWork()->f2d0[i] = v;
                DWCi_GetMatchWork()->ff4[i]  = DWCi_GetMatchWork()->f200;
                DWCi_AdvanceJoin(3);
            } else {
                v8 = args[2];
                i  = args[1];
                if (aid == DWCi_GetMatchWork()->ff4[i] && i == DWCi_GetMatchWork()->d - 1) {
                    DWCi_SendMatchCommand(9, id, DWCi_GetMatchWork()->f24[0], DWCi_GetMatchWork()->fa4[0], &aid, 1);
                    if (DWCi_HandleMatchCommandError()) {
                        return 0;
                    }
                    break;
                }
                DWCi_GetMatchWork()->ff4[i]  = aid;
                DWCi_GetMatchWork()->f2d0[i] = v8;
                DWCi_GetMatchWork()->f24[i]  = args[3];
                DWCi_GetMatchWork()->fa4[i]  = args[4];
                DWCi_GetMatchWork()->f1b8    = args[3];
                DWCi_GetMatchWork()->f1b4    = args[4];
                DWCi_SetMatchState(5);
                DWCi_UpdateServerListAsync(aid);
                if (DWCi_HandleSBError()) {
                    return 0;
                }
                DWCi_GetMatchWork()->f1c8 = 0;
                DWCi_GetMatchWork()->f1bc = 0;
            }
            break;
        case 9:
            if (DWCi_GetMatchWork()->f1a0 != 13) {
                break;
            }
            if (args[0] != DWCi_GetMatchWork()->ff4[DWCi_GetMatchWork()->f1a4 + 1]) {
                break;
            }
            DWCi_GetMatchWork()->f1a4++;
            DWCi_AdvanceJoin(0);
            break;
        case 10:
            if (DWCi_GetMatchWork()->f1a0 != 1 && DWCi_GetMatchWork()->f1a0 != 0x12) {
                break;
            }
            if (DWCi_GetMatchWork()->f15 == 0 || DWCi_CheckFriendProfiles(&args[1], args[0]) != 0) {
                DWCi_GetMatchWork()->f208 = args[1];
                DWCi_GetMatchWork()->f1a7 = 0;
            } else {
                DWCi_GetMatchWork()->f208 = 0;
            }
            if (DWCi_GetMatchWork()->d != 0) {
                gt2CloseAllConnectionsHard(*DWCi_GetMatchWork()->p4);
                break;
            }
            if (DWCi_RestartWithPendingServer()) {
                return 0;
            }
            break;
        case 12:
            if (id != DWCi_GetMatchWork()->ff4[0]) {
                break;
            }
            if (DWCi_GetMatchWork()->f15 == 0 || DWCi_GetMatchWork()->f15 == 1) {
                if (DWCi_CancelPreConnectedClientProcess(id) == 0) {
                    return 0;
                }
                break;
            }
            if (DWCi_GetMatchWork()->f15 == 3) {
                DWCi_GetMatchWork()->f20c = id;
                DWCi_CloseAllConnectionsByTimeout();
                DWCi_RestartMatching(0);
            }
            break;
        case 13:
        case 14:
        case 15:
            if (DWCi_ProcessCloseMessage(id, cmd, args[0]) == 0) {
                return 0;
            }
            break;
        case 16:
            if (id != DWCi_GetMatchWork()->ff4[0]) {
                return 1;
            }
            for (publicIp = 0; publicIp < count; publicIp++) {
                if (DWCi_GetAidFromProfile(args[publicIp], n) != 0xFF) {
                    DWC_CloseConnectionHard();
                }
            }
            break;
        case 17:
            tm = sOptMinComp;
            if (tm != NULL && tm->f0 != 0 && ((OS_GetTick() - tm->f10) * 64) / 0x82EA >= tm->f4) {
                buf[0] = 1;
            } else {
                buf[0] = 0;
            }
            DWCi_SendMatchCommand(0x12, id, publicIp, publicPort, buf, 1);
            if (DWCi_HandleMatchCommandError()) {
                return 0;
            }
            break;
        case 18:
            if (DWCi_GetMatchWork()->f1a0 != 0x13) {
                break;
            }
            bit = DWCi_GetAidFromProfile(id, 0);
            if (bit == 0xFF) {
                break;
            }
            sOptMinComp->f8 |= 1 << bit;
            if (args[0] != 0) {
                sOptMinComp->fc |= 1 << bit;
            }
            break;
        case 19:
            DWCi_StopMatching(12, 0);
            return 0;
        case 0x20:
            if (DWCi_GetMatchWork()->f15 != 1 || DWCi_GetMatchWork()->f1a6 != 0) {
                break;
            }
            for (n = 1; n <= DWCi_GetMatchWork()->d; n++) {
                if (id == DWCi_GetMatchWork()->ff4[n]) {
                    if (args[0] == 0) {
                        if (DWCi_GetMatchWork()->f1a0 == 11 || DWCi_GetMatchWork()->f1a0 == 12) {
                            DWCi_SendLeaveToServer();
                            if (DWCi_HandleMatchCommandError()) {
                                return 0;
                            }
                        }
                        if (DWCi_GetMatchWork()->f19c != 0) {
                            NNCancel(DWCi_GetMatchWork()->f19c);
                            DWCi_GetMatchWork()->f19c = 0;
                        }
                        DWCi_ClientRestartMatching();
                    } else {
                        DWCi_GetMatchWork()->f1dc |= 1 << DWCi_GetAidFromProfile(id, 0);
                    }
                    break;
                }
            }
            break;
        case 0x40:
            for (n = 1; n <= DWCi_GetMatchWork()->d; n++) {
                if (id == DWCi_GetMatchWork()->ff4[n]) {
                    DWCi_SendMatchCommand(0x41, id, publicIp, publicPort, NULL, 0);
                    if (DWCi_HandleMatchCommandError()) {
                        return 0;
                    }
                    break;
                }
            }
            break;
        case 0x41:
            break;
    }
    return 1;
}
