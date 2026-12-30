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

s32 gpiSetInfoCache(u8 **arg0, Rec *a, s32 *src) {
    if (*(s32 *) (*arg0 + 0x100) == 0) {
        return 1;
    }
    gpiFreeInfoCache(a);
    a->c = DWCi_GsMalloc(0xF0);
    if (a->c != NULL) {
        *(Blk *) a->c = *(Blk *) src;
        a->c[0]       = goastrdup(src[0]);
        a->c[1]       = goastrdup(src[1]);
        a->c[2]       = goastrdup(src[2]);
        a->c[3]       = goastrdup(src[3]);
        a->c[4]       = goastrdup(src[4]);
        a->c[5]       = goastrdup(src[5]);
        a->c[0x32]    = goastrdup(src[0x32]);
    }
    return a->c != NULL;
}
