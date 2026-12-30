#include "m2c.h"

extern u8 data_ov004_020c9bac[];

typedef struct {
    void *p;
    s32 b;
    s32 c;
} Ov004Dst;

typedef struct {
    u8 pad[0x1c];
    s32 f1c;
    s32 f20;
} Ov004Src;

void EffectImage_GetBlob(Ov004Dst *d, Ov004Src *s) {
    s32 t3 = s->f1c;
    s32 t2 = s->f20;
    d->p   = data_ov004_020c9bac;
    d->b   = t2;
    d->c   = t3;
}
