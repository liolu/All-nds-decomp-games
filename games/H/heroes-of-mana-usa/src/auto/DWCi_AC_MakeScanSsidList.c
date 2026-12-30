/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    u8 d[8];
    u8 q[0x18];
} E;
extern u8 DWCi_AC_AddUserSsids(u8 *);
extern void MI_CpuCopy8(void *, void *, s32);
extern u8 kFreeSpotSsid[];
u8 DWCi_AC_MakeScanSsidList(u8 *o) {
    u8 n;
    E *e = (E *) (o + 0x300);
    u32 k;
    n = DWCi_AC_AddUserSsids(o);
    e += n;
    k = GET_BITS(*(u8 *) (o + 0xd0c), 0, 4);
    if (k == 0 || k == 6) {
        MI_CpuCopy8(kFreeSpotSsid, e->d, 8);
        e->b = 8;
        e->a = 8;
        n += 1;
    }
    return n;
}
