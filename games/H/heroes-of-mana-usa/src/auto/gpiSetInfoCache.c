/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 w[0x3c];
} Blk;

typedef struct {
    u8 p0[0xc];
    s32 *c;
} Rec;

void gpiFreeInfoCache(void *p);
void *DWCi_GsMalloc(s32 n);
s32 goastrdup(s32 v);

s32 gpiSetInfoCache(u8 **connection, Rec *profile, s32 *info) {
    if (*(s32 *) (*connection + 0x100) == 0) {
        return 1;
    }
    gpiFreeInfoCache(profile);
    profile->c = DWCi_GsMalloc(0xF0);
    if (profile->c != NULL) {
        *(Blk *) profile->c = *(Blk *) info;
        profile->c[0]       = goastrdup(info[0]);
        profile->c[1]       = goastrdup(info[1]);
        profile->c[2]       = goastrdup(info[2]);
        profile->c[3]       = goastrdup(info[3]);
        profile->c[4]       = goastrdup(info[4]);
        profile->c[5]       = goastrdup(info[5]);
        profile->c[0x32]    = goastrdup(info[0x32]);
    }
    return profile->c != NULL;
}
