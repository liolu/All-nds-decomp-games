/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Out {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u16 lo : 12;
    u16 hi : 4;
    u16 pad;
    u32 w8;
} Out;
typedef struct G {
    u8 pad[0x2d8];
    u32 *t2d8;
    u16 cnt;
    u8 pad2[2];
    u8 *t2e0;
} G;

extern G *data_ov000_0204d468;

s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i(s32, s32, s32);

Out *CheckOneYOKOline(u16 a0, Out *out, s32 x, s32 y, s32 n, u16 v5, u32 mask) {
    s32 i;
    s32 k;
    G *g;
    s32 id;
    u32 w;

    for (i = 0; i < n; i++) {
        g = data_ov000_0204d468;
        if (mask & g->t2d8[y * 0x28 + (x + i)]) {
            continue;
        }
        w = *(u32 *) (g->t2e0 + ((u16 *) g->t2e0)[y * 0x28 + (x + i)]);
        if (!(mask & w)) {
            continue;
        }
        if (w & 1) {
            continue;
        }
        w = SetNowDownId_i(x + i, y, SetNowDownId_a(x + i, y, mask)) & ~1;
        if (w & data_ov000_0204d468->t2d8[y * 0x28 + (x + i)]) {
            continue;
        }
        out->a  = x + i;
        out->b  = y;
        out->w8 = SetNowDownId_i(x + i, y, SetNowDownId_a(x + i, y, mask)) & ~1;
        g       = data_ov000_0204d468;
        w       = *(u32 *) (g->t2e0 + ((u16 *) g->t2e0)[y * 0x28 + (x + i)]);
        while (i < n) {
            if (mask & g->t2d8[y * 0x28 + (x + i)]) {
                break;
            }
            if (w != *(u32 *) (g->t2e0 + ((u16 *) g->t2e0)[y * 0x28 + (x + i)])) {
                break;
            }
            i++;
        }
        out->c  = x + i - out->a;
        out->d  = 1;
        out->hi = a0;
        out->lo = v5;
        data_ov000_0204d468->cnt++;
        out++;
    }
    return out;
}