/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

s32 SBServerListFindServerByIP(u8 *, s32, s32);
void SBServerListRemoveAt(void *, s32);

s32 ProcessDeleteServer(void *arg0, u8 *arg1, s32 arg2) {
    u32 w;
    u16 h;
    s32 r;
    u8 *pw;
    u8 *ph;
    u8 *s;
    u8 c0;
    u8 c1;

    if (arg2 < 6) {
        return 4;
    }
    pw = (u8 *) &w;
    {
        c0    = arg1[0];
        c1    = arg1[1];
        pw[0] = c0;
        pw[1] = c1;
    }
    {
        c0    = arg1[2];
        c1    = arg1[3];
        pw[2] = c0;
        pw[3] = c1;
    }
    ph = (u8 *) &h;
    s  = arg1 + 4;
    {
        c0    = s[0];
        c1    = s[1];
        ph[0] = c0;
        ph[1] = c1;
    }
    r = SBServerListFindServerByIP(arg0, w, h);
    if (r == -1) {
        return 0;
    }
    SBServerListRemoveAt(arg0, r);
    return 0;
}
