/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_MatchSpecialSsid(void *p);
s32 strncmp(void *a, void *b, u16 c);

s32 DWCi_AC_FindSsidEntry(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 i;
    s32 r;
    u16 id;
    u8 tag;
    u8 *p;
    u8 *e;

    if (*(u16 *) (arg0 + 0xa) == 0x20) {
        r = DWCi_AC_MatchSpecialSsid(arg0);
        if (r > 0) {
            return r;
        }
    }
    i = 0;
    if (arg1 > 0) {
        id  = *(u16 *) (arg0 + 0xa);
        p   = arg0 + 0xc;
        tag = (u8) id;
        e   = arg2;
        do {
            if (tag == e[3]) {
                if (strncmp(p, e + 4, id) == 0) {
                    return e[1];
                }
            }
            i++;
            e += 0x24;
        } while (i < arg1);
    }
    return -1;
}
