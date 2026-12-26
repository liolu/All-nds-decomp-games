/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Out {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u16 lo : 12;
    u16 hi : 4;
    u16 unk_06;
    u32 w8;
} Out;
typedef struct G {
    u8 unk_00[0x2d8];
    u32 *t2d8;
    u16 cnt;
    u8 unk_2de[2];
    u8 *t2e0;
} G;

extern G *data_ov000_02051548;

s32 SetNowDownId_a(s32, s32, s32);
s32 SetNowDownId_i(s32, s32, s32);
s32 GetCanThroughKai(s32, s32, s32, s32, s32);

Out *CheckOneYOKOlineNinja(u16 a0, Out *out, s32 x, s32 y, s32 dx, s32 dy, s32 n, u16 v5, u32 mask) {
    s32 i;
    G *g;
    u32 w;
    u32 v;

    for (i = 0; i < n; i++) {
        if (x + i >= 0x28) {
            break;
        }
        g = data_ov000_02051548;
        if (mask & g->t2d8[y * 0x28 + (x + i)]) {
            continue;
        }
        if (*(u32 *) (g->t2e0 + ((u16 *) g->t2e0)[y * 0x28 + (x + i)]) & 1) {
            continue;
        }
        if (i == 0 && dx == -1) {
            v = SetNowDownId_a(x, y, mask);
            w = SetNowDownId_i(x, y, v);
        } else {
            v = GetCanThroughKai(dx + (x + i), y + dy, mask, (x + i), y);
            w = SetNowDownId_i((x + i), y, v);
        }
        if (w == 0) {
            continue;
        }
        if (w & data_ov000_02051548->t2d8[y * 0x28 + (x + i)]) {
            continue;
        }
        out->a  = (x + i);
        out->b  = y;
        out->w8 = w;
        g       = data_ov000_02051548;
        v       = *(u32 *) (g->t2e0 + ((u16 *) g->t2e0)[y * 0x28 + (x + i)]);
        for (i++; i < n; i++) {
            if (x + i >= 0x28) {
                break;
            }
            if (w & g->t2d8[y * 0x28 + (x + i)]) {
                break;
            }
            if (v != *(u32 *) (g->t2e0 + ((u16 *) g->t2e0)[y * 0x28 + (x + i)])) {
                break;
            }
        }
        out->c  = x + i - out->a;
        out->d  = 1;
        out->hi = a0;
        out->lo = v5;
        data_ov000_02051548->cnt++;
        out++;
    }
    return out;
}
