/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 s0;
    u8 pad0[0x15 - 4];
    u8 b15;
    u8 pad1[0x1a6 - 0x16];
    u8 b1a6;
    u8 pad2[0x3cc - 0x1a7];
    u8 b3cc;
    u8 pad3[0x300 + 0xce - 0x3cd];
    u16 s3ce;
    s32 s3d0;
    u8 buf[0x454 - 0x3d4];
    s32 s454;
    s32 s458;
    u64 t;
} S;

extern u8 data_ov123_020dd3bc[];
extern u8 data_ov123_020dd418[];
S *DWCi_GetMatchWork(void);
s32 DWCi_SendSBMsgCommand(s32, s32, s32, s32 *, s32);
s32 OS_SNPrintf(u8 *, s32, u8 *, s32);
void MI_CpuCopy8(void *, void *, s32);
s32 DWCi_SendGPBuddyMsgCommand(s32, s32, s32, u8 *);
u64 OS_GetTick(void);
void MIi_CpuCopy32(void *, void *, s32);

s32 DWCi_SendMatchCommand(s32 a, s32 b, s32 c, s32 d, s32 *e, s32 f) {
    u8 big[0x200];
    u8 small[0x10];
    s32 len;
    s32 i;
    s32 n;
    s32 r;
    S *g;
    u8 *dst;

    len = 0;
    if (DWCi_GetMatchWork()->b15 == 0 || ((DWCi_GetMatchWork()->b15 == 3 || DWCi_GetMatchWork()->b1a6 != 0) && a == 6)) {
        r = DWCi_SendSBMsgCommand(a, c, d, e, f);
    } else {
        if (e != NULL) {
            if (f != 0) {
                len = OS_SNPrintf(big, 0x200, data_ov123_020dd3bc, e[0]);
                for (i = 1; i < f; i++) {
                    n = OS_SNPrintf(small, 0x10, data_ov123_020dd418, e[i]);
                    MI_CpuCopy8(small, big + len, n);
                    len += n;
                }
            }
        }
        big[len] = 0;
        r        = DWCi_SendGPBuddyMsgCommand(DWCi_GetMatchWork()->s0, a, b, big);
    }
    if (a == 2 || a == 6 || (u8) (a + 0xf8) <= 1) {
        DWCi_GetMatchWork()->b3cc = a;
        DWCi_GetMatchWork()->s3ce = d;
        DWCi_GetMatchWork()->s3d0 = c;
        DWCi_GetMatchWork()->s454 = b;
        DWCi_GetMatchWork()->s458 = f;
        g                         = DWCi_GetMatchWork();
        g->t                      = OS_GetTick();
        if (e != NULL) {
            if (f != 0) {
                dst = DWCi_GetMatchWork()->buf;
                MIi_CpuCopy32(e, dst, f * 4);
            }
        }
    }
    return r;
}
