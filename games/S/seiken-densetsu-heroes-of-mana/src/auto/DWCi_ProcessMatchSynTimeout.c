/* compiler: 1.2/sp3 */
#include "m2c.h"
u8 *DWCi_GetMatchWork(void);
u64 OS_GetTick(void);
s32 DWCi_GetState(void);
s32 DWCi_CancelPreConnectedClientProcess(s32);
void DWCi_SendMatchSynPacket(s32, s32);
void DWCi_CloseAllConnectionsByTimeout(void);
void DWCi_RestartMatching(s32);
s32 DWCi_CloseShutdownClientSC(s32);
s32 DWCi_DropConnectingPeer(s32);
void DWCi_AdvanceJoin(s32);

s32 DWCi_ProcessMatchSynTimeout(void) {
    u64 t;
    s32 i;
    u8 *p;
    if (*(s32 *) (DWCi_GetMatchWork() + 0x1A0) == 9 || *(s32 *) (DWCi_GetMatchWork() + 0x1A0) == 16 ||
        *(s32 *) (DWCi_GetMatchWork() + 0x1A0) == 17) {
        u64 now = OS_GetTick();
        u8 *g   = DWCi_GetMatchWork();
        t       = ((now - *(u64 *) (g + 0x1E0)) << 6) / 0x82EA;
    } else {
        return 1;
    }
    switch (*(s32 *) (DWCi_GetMatchWork() + 0x1A0)) {
        case 9:
            if (t > 0x1770) {
                if (DWCi_GetState() == 5 && *(u8 *) (DWCi_GetMatchWork() + 0x1AD) >= 5) {
                    if (DWCi_CancelPreConnectedClientProcess(*(s32 *) (DWCi_GetMatchWork() + 0xF4)) == 0) {
                        return 0;
                    }
                } else {
                    u8 *g    = DWCi_GetMatchWork();
                    g[0x1AD] = g[0x1AD] + 1;
                    DWCi_SendMatchSynPacket(DWCi_GetMatchWork()[0x2D0], 3);
                }
            }
            break;
        case 16:
            if (t > 0x1770) {
                u8 *g    = DWCi_GetMatchWork();
                g[0x1AB] = g[0x1AB] + 1;
                if (DWCi_GetMatchWork()[0x1AB] > 5) {
                    if (DWCi_GetMatchWork()[0x15] == 0 || DWCi_GetMatchWork()[0x15] == 1) {
                        DWCi_CloseAllConnectionsByTimeout();
                        DWCi_RestartMatching(1);
                    } else {
                        if (DWCi_CloseShutdownClientSC(*(s32 *) (DWCi_GetMatchWork() + 0x1D4)) == 0) {
                            return 0;
                        }
                        if (DWCi_GetMatchWork()[0xD] != 0) {
                            u8 *h;
                            DWCi_GetMatchWork()[0x1AB] = 0;
                            h                          = DWCi_GetMatchWork();
                            *(u64 *) (h + 0x1E0)       = OS_GetTick();
                        } else {
                            if (DWCi_DropConnectingPeer(*(s32 *) (DWCi_GetMatchWork() + 0x20C)) == 0) {
                                return 0;
                            }
                        }
                    }
                } else {
                    for (i = 1; i <= DWCi_GetMatchWork()[0xD]; i++) {
                        u8 *q = DWCi_GetMatchWork();
                        if (((1 << *(u8 *) (DWCi_GetMatchWork() + (i + 0x2D0))) & *(s32 *) (q + 0x1D4)) == 0) {
                            DWCi_SendMatchSynPacket(*(u8 *) (DWCi_GetMatchWork() + (i + 0x2D0)), 2);
                        }
                    }
                }
            }
            break;
        case 17:
            if (t > *(u16 *) (DWCi_GetMatchWork() + 0x1B0)) {
                DWCi_AdvanceJoin(4);
            }
            break;
    }
    return 1;
}
