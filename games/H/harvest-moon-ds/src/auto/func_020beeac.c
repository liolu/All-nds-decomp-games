#include "m2c.h"
typedef struct R {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    s32 *map;
} R;
extern u16 data_021a5444[];
extern u8 data_0215c0a4[];
u32 func_020c9f5c(void);
s32 func_020c9f74(s32);
void func_020c5844(u8 *, u8);
void func_020beeac(u8 *out) {
    u32 k = func_020c9f5c();
    s32 n;
    for (n = 0; n < 3; n++) {
        R *start;
        R *r;
        s32 cnt;
        s32 idx;
        u8 x0;
        s32 w;
        s32 y;
        do {
            k = (k + 1) % 6;
        } while (k == 0);
        start = (R *) ((u8 *) data_021a5444 + data_021a5444[k]);
        cnt   = (R *) ((u8 *) data_021a5444 + data_021a5444[k + 1]) - start - 1;
        do {
            r   = &start[func_020c9f74(cnt)];
            idx = func_020c9f74((r->x1 - r->x0) * (r->y1 - r->y0) - 1);
        } while (r->map[idx] == -1);
        x0 = r->x0;
        w  = r->x1 - x0;
        y  = r->y0 + idx / w;
        func_020c5844(out, data_0215c0a4[k]);
        func_020c5844(out + 1, x0 + idx % w);
        func_020c5844(out + 2, y);
        out += 3;
    }
}
