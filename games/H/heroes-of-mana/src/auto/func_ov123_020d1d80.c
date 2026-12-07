/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef struct {
    u8 pad[0x28];
    s32 cap;
    s32 count;
    s32 *data;
} Vec;

s32 *func_0202f470(s32);
void func_0202f49c(s32 *);

static inline void Reserve(Vec *v, s32 ncap) {
    s32 *p = func_0202f470(ncap * 4);
    s32 *d;
    s32 *src;
    s32 n;
    s32 i;
    n   = v->count;
    d   = p;
    src = v->data;
    for (i = 0; i < n; i++) {
        *d++ = *src++;
    }
    func_0202f49c(v->data);
    v->cap  = ncap;
    v->data = p;
}

static inline void Grow(Vec *v, s32 need) {
    if (v->cap < need) {
        s32 ncap = v->cap + (v->cap >> 1);
        if (ncap <= need) {
            ncap = need;
        }
        Reserve(v, ncap);
    }
}

void func_ov123_020d1d80(Vec *v, s32 x) {
    Grow(v, v->count + 1);
    v->data[v->count++] = x;
}
