/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 flags;
    u8 p4[0x28];
    s32 sock;
    u8 p30[0x920 - 0x30];
    u8 thread[0xC0];
    u8 p9e0;
    u8 prio;
    u8 p9e2[0x11E4 - 0x9E2];
    u8 stack[0x800];
    void (*cb)(void);
    u8 p19e8[0x19FC - 0x19E8];
    u8 rx[0x5B4];
} Work;

extern Work *sSsl;

void WifiSetupSsl_SendThread(void *);
void WifiSetupSsl_OpenConnection(void);
void OS_CreateThread(void *, void (*)(void *), void *, void *, u32, u32);
void OS_SetThreadStackWarningOffset(void *, u32);
s32 WifiSetupSsl_WakeThread(void *);
s32 SOC_Read(s32, u8 *, s32);
s32 WifiSetupSsl_DeliverPacket(u8 *, s32);
void WifiSetupSsl_OnRecvError(u8 *, s32, s32);
void OS_JoinThread(void *);
void WifiSetupSsl_CloseSocket(void);

static inline void CheckErr(void) {
    if (sSsl->flags & 0xFFFF0000) {
        sSsl->flags |= 0x100;
    }
}

void WifiSetupSsl_RecvThread(void) {
    s32 n;
    s32 r;
    u8 *rx;

    WifiSetupSsl_OpenConnection();
    CheckErr();
    OS_CreateThread(sSsl->thread, WifiSetupSsl_SendThread, NULL, sSsl->stack + 0x800, 0x800, sSsl->prio);
    OS_SetThreadStackWarningOffset(sSsl->thread, 0x80);
    WifiSetupSsl_WakeThread(sSsl->thread);
    CheckErr();
    if (!(sSsl->flags & 0x100)) {
        sSsl->flags |= 8;
        if (sSsl->cb != NULL) {
            sSsl->cb();
        }
        n  = 0;
        rx = sSsl->rx;
        while (!(sSsl->flags & 0x100)) {
            r = SOC_Read(sSsl->sock, sSsl->rx + n, 0x5B4 - n);
            if (r > 0) {
                n += r;
                sSsl->flags |= 0x10;
                if (WifiSetupSsl_DeliverPacket(rx, n)) {
                    n = 0;
                }
            } else {
                WifiSetupSsl_OnRecvError(rx, n, r);
                n = 0;
                sSsl->flags |= 0x100;
            }
        }
    }
    OS_JoinThread(sSsl->thread);
    WifiSetupSsl_CloseSocket();
}
