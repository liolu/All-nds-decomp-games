#include "m2c.h"
typedef struct {
    u8 x0, y0, x1, y1;
    s32 *data;
} R;
typedef struct {
    u8 type : 3;
    u8 a : 5;
    u8 p[3];
} B;
typedef struct {
    u32 t : 3;
    u32 p : 5;
    u32 v : 5;
    u32 q : 19;
} F;
typedef struct {
    u16 a : 1;
} H;
typedef struct {
    u8 pad[4];
    H h4;
    u8 pad2[2];
    H h8;
} S;
typedef struct {
    u8 pad[0x61EC];
    S s;
} G;
extern G *data_021c8c5c;
s32 func_020bf2fc(void);
extern u16 data_021a5444[];
s32 func_020be408(s32 arg0, s32 *px, s32 *py, s32 *pn) {
    s32 n;
    s32 n1;
    R *end;
    s32 f1;
    s32 f2;
    s32 skip;
    R *r;
    s32 res;
    S *s;
    s32 *p;
    s32 *pend;
    s32 count;
    n    = func_020bf2fc();
    s    = &data_021c8c5c->s;
    n1   = n + 1;
    r    = (R *) ((u8 *) data_021a5444 + data_021a5444[n]);
    end  = (R *) ((u8 *) data_021a5444 + data_021a5444[n1]);
    f1   = s->h4.a ? 1 : 0;
    f2   = s->h8.a ? 1 : 0;
    skip = 0;
    if (pn != 0) {
        skip = *pn;
        for (; r < end; r++) {
            u32 size = (r->x1 - r->x0) * (r->y1 - r->y0);
            if (skip < size) {
                break;
            }
            skip -= size;
        }
    }
    count = 0;
    res   = 0;
    for (; r < end; r++) {
        p    = r->data + skip;
        pend = r->data + (r->x1 - r->x0) * (r->y1 - r->y0);
        skip = 0;
        for (; p < pend; p++, count++) {
            if (*p != -1 && ((B *) p)->type == 3) {
                if (f1) {
                    u32 v = ((F *) p)->v;
                    if (v - 2 <= 1) {
                        res = v == 2 ? 1 : 4;
                        goto found;
                    }
                }
                if (f2) {
                    u32 v = ((F *) p)->v;
                    if (v == 1 || v - 4 <= 1) {
                        res = v == 1 ? 1 : 4;
                        goto found;
                    }
                }
            }
        }
    }
found: {
    s32 i = p - r->data;
    *px   = r->x0 + i % (r->x1 - r->x0);
    *py   = r->y0 + i / (r->x1 - r->x0);
}
    if (pn != 0) {
        *pn += count;
    }
    return res;
}
