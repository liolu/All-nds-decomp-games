#include "m2c.h"

typedef struct {
    u8 p0[0x444];
    u8 f[0xcb0 - 0x444];
    u64 t;
    u8 p1[0xd0c - 0xcb8];
    u8 b0c;
    u8 p2[6];
    u8 b13;
} A;
u64 OS_GetTick(void);
int SOC_GetHostID(void);
void DWCi_AC_SetDnsServers(A *);

int DWCi_AC_WaitHostId(A *a) {
    u64 d;
    if (SOC_GetHostID() != 0) {
        DWCi_AC_SetDnsServers(a);
        if (((u32) (a->b0c << 26) >> 30) == 1) {
            return 0xf;
        }
        return 0xd;
    }
    d = (OS_GetTick() - a->t) * 64 / 0x1ff6210;
    if (d < 10) {
        return 0xc;
    }
    a->f[a->b13 * 4] = 1;
    return 0xb;
}
