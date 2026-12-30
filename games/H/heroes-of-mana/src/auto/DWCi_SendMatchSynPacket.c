/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 *DWCi_GetMatchWork(void);
extern void DWCi_SendReliable(s32 a, s32 b, u8 *c, s32 d);
extern u64 OS_GetTick(void);

void DWCi_SendMatchSynPacket(s32 a, s32 kind) {
    u8 buf[8];
    u8 *p;
    u8 *q;
    u32 r6;
    u32 n;
    u64 v;

    switch (kind) {
        case 2:
            p  = DWCi_GetMatchWork();
            r6 = (u32) p;
            q  = DWCi_GetMatchWork();
            if (a == *(u8 *) (r6 + q[0xd] + 0x2d0)) {
                buf[0] = 1;
            } else {
                buf[0] = 0;
            }
            r6 = 1;
            p  = DWCi_GetMatchWork();
            n  = p[0xd];
            if (n >= 1) {
                do {
                    p = DWCi_GetMatchWork();
                    if (a == *(u8 *) (p + r6 + 0x2d0)) {
                        buf[1] = r6;
                        buf[2] = a;
                        break;
                    }
                    r6 = (r6 + 1) & 0xff;
                    p  = DWCi_GetMatchWork();
                    n  = p[0xd];
                } while (r6 <= n);
            }
            break;
        case 3:
            buf[0] = *(u16 *) (DWCi_GetMatchWork() + 0x1b0);
            buf[1] = *(u16 *) (DWCi_GetMatchWork() + 0x1b0) >> 8;
            break;
    }
    DWCi_SendReliable(kind, a, buf, 4);
    p                    = DWCi_GetMatchWork();
    v                    = OS_GetTick();
    *(u32 *) (p + 0x1e0) = (u32) v;
    *(u32 *) (p + 0x1e4) = (u32) (v >> 32);
}
