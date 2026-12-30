/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[0xd];
    u8 cnt;
    u8 pad1[0xf4 - 0xe];
    void *f4[0x2b];
    s32 st;
    u8 pad2[8];
    u8 c1ac;
    u8 pad3[0x1d8 - 0x1ad];
    u32 mask;
    u8 pad4[0x1e8 - 0x1dc];
    u64 t;
    u8 pad5[0x2d0 - 0x1f0];
    u8 bit[8];
} S;

S *DWCi_GetMatchWork(void);
u64 OS_GetTick(void);
u64 _ll_udiv(u64, u64);
s32 DWCi_SendCloseMessage(void *, s32);
s32 DWCi_CloseShutdownClientSC(u32);
void DWCi_RestartMatching(s32);

s32 DWCi_ProcessCancelMatchSynTimeout(void) {
    u64 dt;
    s32 i;
    S *s;

    if (DWCi_GetMatchWork()->st == 8 || DWCi_GetMatchWork()->st == 0xe || DWCi_GetMatchWork()->st == 0xf) {
        dt = (OS_GetTick() - DWCi_GetMatchWork()->t) * 64 / 0x82ea;
    } else {
        return 1;
    }
    switch (DWCi_GetMatchWork()->st) {
        case 8:
            if (dt > 0x1770) {
                if (DWCi_SendCloseMessage(DWCi_GetMatchWork()->f4[0], 0xe) == 0) {
                    return 0;
                }
            }
            break;
        case 0xe:
            if (dt > 0x1770) {
                DWCi_GetMatchWork()->c1ac++;
                if (DWCi_GetMatchWork()->c1ac > 5) {
                    if (DWCi_CloseShutdownClientSC(DWCi_GetMatchWork()->mask) == 0) {
                        return 0;
                    }
                    if (DWCi_GetMatchWork()->cnt != 0) {
                        DWCi_GetMatchWork()->c1ac = 0;
                        s                         = DWCi_GetMatchWork();
                        s->t                      = OS_GetTick();
                    } else {
                        DWCi_RestartMatching(2);
                    }
                } else {
                    for (i = 1; i <= DWCi_GetMatchWork()->cnt; i++) {
                        s = DWCi_GetMatchWork();
                        if ((s->mask & (1 << *(u8 *) (0x2d0 + (u8 *) DWCi_GetMatchWork() + i))) == 0) {
                            if (DWCi_SendCloseMessage(DWCi_GetMatchWork()->f4[i], 0xd) == 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
            break;
        case 0xf:
            if (dt > *(u16 *) ((u8 *) DWCi_GetMatchWork() + 0x1b2)) {
                DWCi_RestartMatching(2);
            }
            break;
    }
    return 1;
}
