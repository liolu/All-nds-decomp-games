#include "m2c.h"

typedef struct {
    u8 pad0[0xD];
    u8 n;
    u8 pad0e[0xE6];
    s32 arr[43];
    s32 state;
    u8 pad1a4[0xE];
    u16 h1b2;
    u8 pad1b4[0x24];
    u32 mask;
    u8 pad1dc[0xC];
    u64 t;
} G;

s32 DWCi_GetState(void);
G *DWCi_GetMatchWork(void);
void DWCi_SetMatchState(s32);
s32 DWCi_CloseConnectionToProfile(s32);
s32 DWCi_SendCloseMessage(s32, s32);
u64 OS_GetTick(void);
s32 DWCi_GetAidFromProfile(s32, s32);
s32 DWCi_GetPeerAidBitmap(s32);
void DWCi_RestartMatching(s32);

s32 DWCi_ProcessCloseMessage(s32 a, s32 b, s32 c) {
    u64 now;
    u64 ms;
    u64 d;
    s32 r;
    s32 i;
    if (DWCi_GetState() != 6) {
        return 1;
    }
    switch (b) {
        case 0xD:
            if (DWCi_GetMatchWork()->state != 8) {
                DWCi_SetMatchState(8);
                DWCi_CloseConnectionToProfile(c);
            }
            if (DWCi_SendCloseMessage(a, 0xE) == 0) {
                return 0;
            }
            break;
        case 0xE:
            if (DWCi_GetMatchWork()->state == 0xE) {
                now = OS_GetTick();
                ms  = ((now - DWCi_GetMatchWork()->t) * 64 / 0x82EA) >> 1;
                if (ms > 300) {
                    ms = ((now - DWCi_GetMatchWork()->t) * 64 / 0x82EA) >> 1;
                    d  = ms + -300;
                    if (d > DWCi_GetMatchWork()->h1b2) {
                        DWCi_GetMatchWork()->h1b2 = d;
                    }
                }
                r = DWCi_GetAidFromProfile(a, 0);
                if (r != 0xFF) {
                    DWCi_GetMatchWork()->mask |= 1 << r;
                }
                r = DWCi_GetPeerAidBitmap(1);
                if (r == DWCi_GetMatchWork()->mask) {
                    i = 1;
                    for (; i <= DWCi_GetMatchWork()->n; i++) {
                        if (DWCi_SendCloseMessage(DWCi_GetMatchWork()->arr[i], 0xF) == 0) {
                            return 0;
                        }
                    }
                    DWCi_SetMatchState(0xF);
                }
            } else {
                if (DWCi_SendCloseMessage(a, 0xF) == 0) {
                    return 0;
                }
            }
            break;
        case 0xF:
            if (DWCi_GetMatchWork()->state == 8) {
                DWCi_RestartMatching(2);
            }
            break;
    }
    return 1;
}
