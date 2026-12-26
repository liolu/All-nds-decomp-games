/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u8 one;
    u8 len;
    u16 b : 12;
    u16 a : 4;
    u16 unk_6;
    u32 w;
} Out;

typedef struct {
    u8 unk_0[0x2d8];
    u32 *grid;
    u16 cnt;
    u8 unk_2de[2];
    u8 *base;
} G;

extern G *data_ov000_02051548;
s32 SetNowDownId_a(s32 a, s32 b, s32 c);
u32 SetNowDownId_i(s32 a, s32 b, u32 c);
s32 GetCanThroughKai(s32 x, s32 y, s32 mask, s32 sx, s32 sy);

Out *CheckOneTATElineNinja(u16 a0, Out *out, s32 x, s32 y0, s32 dx, s32 dy, s32 n, u16 b, u32 mask) {
    s32 i, ofs, y;
    u32 v, t5;
    G *g;

    for (i = 0; i < n; i++) {
        y = y0 + i;
        if (y >= 40) {
            break;
        }
        ofs = y * 40;
        g   = data_ov000_02051548;
        if (mask & (&g->grid[x])[ofs]) {
            continue;
        }
        if (*(u32 *) (g->base + (&((u16 *) g->base)[x])[ofs]) & 1) {
            continue;
        }
        if (i == 0 && dy == -1) {
            t5 = SetNowDownId_a(x, y0, mask);
            v  = SetNowDownId_i(x, y0, t5);
        } else {
            t5 = GetCanThroughKai(x + dx, y0 + dy + i, mask, x, y);
            v  = SetNowDownId_i(x, y, t5);
        }
        if (v == 0) {
            continue;
        }
        if (v & (&data_ov000_02051548->grid[x])[ofs]) {
            continue;
        }
        out->x = x;
        out->y = y;
        out->w = v;
        g      = data_ov000_02051548;
        t5     = *(u32 *) (g->base + (&((u16 *) g->base)[x])[ofs]);
        for (i++; i < n; i++) {
            y = y0 + i;
            if (y >= 40) {
                break;
            }
            ofs = y * 40;
            if (v & (&g->grid[x])[ofs]) {
                break;
            }
            if (t5 != *(u32 *) (g->base + (&((u16 *) g->base)[x])[ofs])) {
                break;
            }
        }
        out->one = 1;
        out->len = y0 + i - out->y;
        out->a   = a0;
        out->b   = b;
        out++;
        data_ov000_02051548->cnt++;
    }
    return out;
}
