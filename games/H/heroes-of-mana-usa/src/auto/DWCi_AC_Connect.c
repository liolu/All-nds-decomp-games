/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 v;
    u8 pad[3];
} W4;
typedef struct {
    u8 b[0xC0];
} B192;
typedef struct {
    u8 pad0[0x444];
    W4 w[11];
    B192 e[11];
    s64 f;
    u8 pad2[0x53];
    u8 d0b;
    u8 pad3[7];
    u8 d13;
    u8 d14;
    u8 d15;
} P;
s32 WCM_GetPhase(P *);
s32 DWCi_AC_GetPowerOption(P *);
s32 DWCi_AC_GetAuthOption(P *);
void WCM_ConnectAsync(void *, void *, s32);
s64 OS_GetTick(void);
s32 DWCi_AC_Connect(P *p) {
    B192 *e;
    s32 a;
    u32 i;
    s32 s;
    s = WCM_GetPhase(p);
    i = p->d13;
    e = ((B192 *) ((u8 *) p + 0x470)) + i;
    if (s == 3) {
        a      = DWCi_AC_GetPowerOption(p);
        p->d15 = p->d15 + 1;
        if (p->d15 > 3) {
            p->d15         = 0;
            p->w[p->d13].v = 1;
            return 9;
        }
        if (p->d15 != 1) {
            if (p->d14 == 1) {
                p->d0b &= ~0xC;
            } else if (p->d14 == 2) {
                p->d15         = 0;
                p->w[p->d13].v = 3;
                return 9;
            } else if (p->d14 == 3) {
                p->d15         = 0;
                p->w[p->d13].v = 4;
                return 9;
            } else if (p->d15 == 3) {
                p->d0b &= ~0xC;
            }
        }
        WCM_ConnectAsync(e, p->pad2, a | DWCi_AC_GetAuthOption(p));
    } else if (s == 9) {
        p->d15 = 0;
        p->f   = OS_GetTick();
        return 10;
    }
    return 8;
}
