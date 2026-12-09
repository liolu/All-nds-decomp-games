/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_0202fa9c(s32, s32);

typedef struct {
    u8 pad0[0x10];
    u32 flags;
    u8 pad1[0x1A0];
    s32 v1b4;
    s32 v1b8;
    s32 v1bc;
    s32 v1c0;
    s32 v1c4;
    s32 v1c8;
    s32 v1cc;
} G;
typedef struct {
    u8 pad[0xAF4];
    s32 n;
} H;
typedef struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
} V;
extern G *data_ov000_0204d468;
extern H *data_ov000_0204d46c;
extern V data_ov003_020b11c0;

static inline void Approach(G *g, s32 k) {
    s32 *p = &g->v1b4;
    p[k]   = p[k] + func_0202fa9c(p[k + 3] - p[k], g->v1cc);
}

void MoveViewPoint(void) {
    s32 i;
    G *g;
    s32 x;

    if (data_ov000_0204d468->v1cc != 0) {
        i = 0;
        if (data_ov000_0204d46c->n > 0) {
            do {
                if (data_ov000_0204d468->v1cc != 0) {
                    Approach(data_ov000_0204d468, 0);
                    Approach(data_ov000_0204d468, 1);
                    Approach(data_ov000_0204d468, 2);
                    data_ov000_0204d468->v1cc = data_ov000_0204d468->v1cc - 1;
                }
                i += 1;
            } while (i < data_ov000_0204d46c->n);
        }
        x                     = data_ov000_0204d468->v1b4;
        data_ov003_020b11c0.a = ((x << 12) / 40960) / 4 - data_ov003_020b11c0.c / 2;
        x                     = data_ov000_0204d468->v1bc;
        data_ov003_020b11c0.b = ((x << 12) / 40960) / 4 - data_ov003_020b11c0.d / 2;
        g                     = data_ov000_0204d468;
        g->flags              = (g->flags & ~0x80000000) | (((g->flags >> 0x1F) | 1) << 0x1F);
    }
}
