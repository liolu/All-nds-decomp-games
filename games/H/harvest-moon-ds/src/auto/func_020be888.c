#include "m2c.h"
typedef struct {
    u8 x0, y0, x1, y1;
    s32 *data;
} R;
typedef struct {
    u8 type : 3;
    u8 a : 2;
    u8 f : 1;
    u8 g : 2;
    u8 p[3];
} B;
typedef struct {
    u32 t : 3;
    u32 p : 5;
    u32 v : 5;
    u32 q : 19;
} F;
s32 func_020bf2fc(void);
extern u16 data_021a5444[];
s32 func_020be888(s32 arg0, s32 *px, s32 *py, s32 *pn) {
// DECLS
    s32 n;
    s32 n1;
    R *r;
    R *end;
    s32 skip;
    s32 count;
    s32 *p;
    s32 *pend;
// END
    n    = func_020bf2fc();
    n1   = n + 1;
    r    = (R *) ((u8 *) data_021a5444 + data_021a5444[n]);
    end  = (R *) ((u8 *) data_021a5444 + data_021a5444[n1]);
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
    for (; r < end; r++) {
        p    = r->data + skip;
        pend = r->data + (r->x1 - r->x0) * (r->y1 - r->y0);
        skip = 0;
        for (; p < pend; p++, count++) {
            if (*p != -1 && (((B *) p)->f || (((B *) p)->type == 3 && ((F *) p)->v >= 6 && ((F *) p)->v < 0x17))) {
                if (!(((B *) p)->type == 1 && ((F *) p)->v == 0x14)) {
                    s32 i = p - r->data;
                    *px   = r->x0 + i % (r->x1 - r->x0);
                    *py   = r->y0 + i / (r->x1 - r->x0);
                    if (pn != 0) {
                        *pn += count;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}
