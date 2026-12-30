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

extern Work *data_ov123_020e4780;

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
    if (data_ov123_020e4780->flags & 0xFFFF0000) {
        data_ov123_020e4780->flags |= 0x100;
    }
}

void WifiSetupSsl_RecvThread(void) {
    s32 n;
    s32 r;
    u8 *rx;

    WifiSetupSsl_OpenConnection();
    CheckErr();
    OS_CreateThread(data_ov123_020e4780->thread, WifiSetupSsl_SendThread, NULL, data_ov123_020e4780->stack + 0x800, 0x800,
                    data_ov123_020e4780->prio);
    OS_SetThreadStackWarningOffset(data_ov123_020e4780->thread, 0x80);
    WifiSetupSsl_WakeThread(data_ov123_020e4780->thread);
    CheckErr();
    if (!(data_ov123_020e4780->flags & 0x100)) {
        data_ov123_020e4780->flags |= 8;
        if (data_ov123_020e4780->cb != NULL) {
            data_ov123_020e4780->cb();
        }
        n  = 0;
        rx = data_ov123_020e4780->rx;
        while (!(data_ov123_020e4780->flags & 0x100)) {
            r = SOC_Read(data_ov123_020e4780->sock, data_ov123_020e4780->rx + n, 0x5B4 - n);
            if (r > 0) {
                n += r;
                data_ov123_020e4780->flags |= 0x10;
                if (WifiSetupSsl_DeliverPacket(rx, n)) {
                    n = 0;
                }
            } else {
                WifiSetupSsl_OnRecvError(rx, n, r);
                n = 0;
                data_ov123_020e4780->flags |= 0x100;
            }
        }
    }
    OS_JoinThread(data_ov123_020e4780->thread);
    WifiSetupSsl_CloseSocket();
}
