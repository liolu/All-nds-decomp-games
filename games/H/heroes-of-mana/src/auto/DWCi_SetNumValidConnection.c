/* compiler: 1.2/sp3 */
#include "m2c.h"
u8 *DWCi_GetMatchWork(void);

void DWCi_SetNumValidConnection(void) {
    s32 n = -1;
    s32 i;
    u8 *p;

    for (i = 0; i < 32; i++) {
        u32 m;
        u32 v;

        p = DWCi_GetMatchWork();
        m = 1 << i;
        v = *(u32 *) (p + 0x2f0);
        if (m & v) {
            n++;
        }
    }
    if (n == -1) {
        p      = DWCi_GetMatchWork();
        p[0xe] = 0;
    } else {
        p      = DWCi_GetMatchWork();
        p[0xe] = n;
    }
}
