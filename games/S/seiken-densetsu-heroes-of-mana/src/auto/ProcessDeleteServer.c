/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

s32 SBServerListFindServerByIP(u8 *, s32, s32);
void SBServerListRemoveAt(void *, s32);

s32 ProcessDeleteServer(void *slist, u8 *data, s32 len) {
    u32 w;
    u16 h;
    s32 r;
    u8 *pw;
    u8 *ph;
    u8 *s;
    u8 c0;
    u8 c1;

    if (len < 6) {
        return 4;
    }
    pw = (u8 *) &w;
    {
        c0    = data[0];
        c1    = data[1];
        pw[0] = c0;
        pw[1] = c1;
    }
    {
        c0    = data[2];
        c1    = data[3];
        pw[2] = c0;
        pw[3] = c1;
    }
    ph = (u8 *) &h;
    s  = data + 4;
    {
        c0    = s[0];
        c1    = s[1];
        ph[0] = c0;
        ph[1] = c1;
    }
    r = SBServerListFindServerByIP(slist, w, h);
    if (r == -1) {
        return 0;
    }
    SBServerListRemoveAt(slist, r);
    return 0;
}
