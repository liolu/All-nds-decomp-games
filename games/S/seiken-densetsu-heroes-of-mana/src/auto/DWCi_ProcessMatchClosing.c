/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad0[4];
    s32 *f4;
    u8 pad1[5];
    u8 fD;
    u8 pad2[7];
    u8 f15;
    u8 pad3[0x186];
    s32 f19C;
    s32 f1A0;
    u8 pad4[4];
    u8 f1A8;
    u8 f1A9;
    u8 pad5[0x46];
    s64 f1F0;
    u8 pad6[0x10];
    s32 f208;
    u8 pad7[0xC4];
    s8 f2D0;
} G;

s64 OS_GetTick(void);
void gt2CloseAllConnectionsHard(s32);
void NNCancel(s32);
s32 DWCi_GetState(void);
void DWCi_SetMatchState(s32);
G *DWCi_GetMatchWork(void);
void DWCi_RestartWithPendingServer(void);
void DWCi_RestartMatching(s32);
void DWCi_StopMatching(s32, s32);

s32 DWCi_ProcessMatchClosing(s32 error, s32 errorCode) {
    G *g;

    if (DWCi_GetState() != 5) {
        return 0;
    }
    if (DWCi_GetMatchWork()->f15 == 2) {
        return 1;
    }
    if (error != 0) {
        DWCi_StopMatching(error, errorCode + 0xFFFEC780);
        return 1;
    }
    DWCi_GetMatchWork()->f2D0 = 0;
    if (DWCi_GetMatchWork()->f1A9 == 1 || DWCi_GetMatchWork()->f1A8 == 1 || DWCi_GetMatchWork()->f1A8 == 2) {
        return 1;
    }
    if (DWCi_GetMatchWork()->f19C != 0) {
        NNCancel(DWCi_GetMatchWork()->f19C);
        DWCi_GetMatchWork()->f19C = 0;
    }
    if (DWCi_GetMatchWork()->fD != 0) {
        if (DWCi_GetMatchWork()->f1A8 == 0) {
            DWCi_GetMatchWork()->f1A8 = 3;
            gt2CloseAllConnectionsHard(*DWCi_GetMatchWork()->f4);
        }
    } else if (DWCi_GetMatchWork()->f15 == 3) {
        DWCi_StopMatching(6, 0xFFFEC5D2);
    } else if (DWCi_GetMatchWork()->f208 != 0) {
        DWCi_RestartWithPendingServer();
    } else if (DWCi_GetMatchWork()->f1A0 == 1) {
        DWCi_SetMatchState(0x12);
        g       = DWCi_GetMatchWork();
        g->f1F0 = OS_GetTick();
    } else {
        DWCi_RestartMatching(1);
    }
    return 1;
}
