/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

typedef struct Ent {
    u16 key;
    u16 pad;
    s32 a;
    s32 b;
} Ent;

typedef struct List {
    s32 p0;
    s32 cap;
    s32 count;
    Ent *data;
} List;

static inline void CopyEnt(Ent *d, Ent *s) {
    d->key = s->key;
    d->a   = s->a;
    d->b   = s->b;
}

s32 TexturePltPool_ReleasePalette(List *l, s32 val) {
    Ent *src;
    s32 k;
    Ent *d;
    Ent *e;
    s32 n;
    Ent *dst;
    s32 i;
    i = 0;
    if (i < l->count) {
        d = l->data;
        e = d;
        do {
            if (e->a == val) {
                d[i].key--;
                if (d[i].key == 0) {
                    if (i >= 0 && i < l->count) {
                        src = &l->data[i + 1];
                        n   = l->count - 1 - i;
                        dst = &l->data[i];
                        for (k = 0; k < n; k++) {
                            CopyEnt(dst++, src++);
                        }
                        l->count--;
                        return 1;
                    }
                    return 0;
                }
                return 0;
            }
            i++;
            e++;
        } while (i < l->count);
    }
    return 0;
}