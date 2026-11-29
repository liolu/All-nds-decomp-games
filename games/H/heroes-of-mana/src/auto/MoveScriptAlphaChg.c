/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct S {
    u32 w0;
    u32 pad4 : 21;
    u32 hi : 5;
    u32 lo : 5;
    u32 pad4b : 1;
    u32 col : 5;
    u32 cur : 8;
    u32 tgt : 8;
    u32 pad8 : 1;
    u32 flag : 1;
    u32 rest : 9;
} S;

typedef struct G {
    u8 pad[0xaf4];
    u32 af4;
} G;

void FinishScriptAlpha(S *);
s32 func_0202d478(s32, u32);
extern G *data_ov000_0205154c;

void MoveScriptAlphaChg(S *s) {
    u32 tgt;
    u32 v;
    u32 lo;
    u32 hi;
    if (s->flag != 0) {
        if (s->cur != s->tgt) {
            tgt = s->tgt;
            v   = s->cur + data_ov000_0205154c->af4;
            if (v >= tgt) {
                v = tgt;
            }
            if (v == tgt) {
                FinishScriptAlpha(s);
            } else {
                s->cur = v;
                hi     = s->hi;
                lo     = s->lo;
                hi -= lo;
                s->col = func_0202d478(hi * v, s->tgt) + lo;
            }
        }
    }
}
