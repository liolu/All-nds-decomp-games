/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Inner59 {
    u8 pad_00[0x20];
    s32 f20;
} Inner59;

typedef struct Elem59 {
    u8 pad_00[0x34];
    Inner59 *f34;
} Elem59;

typedef struct Sub59 {
    u8 pad_00[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u16 h20;
} Sub59;

typedef struct Obj59c {
    u8 pad_00[8];
    Sub59 *f8;
    Elem59 **f0C;
    u8 pad_10[0x30 - 0x10 - 0x0];
} Obj59c_dummy;

typedef struct Obj59 {
    u8 pad_00[8];
    Sub59 *f8;
    Elem59 **f0C;
    u8 f10;
    u8 pad_11[0x30 - 0x11];
    s32 f30;
    u8 pad_34[0x3C - 0x34];
    s32 f3C;
    u8 pad_40[0x4E - 0x40];
    u16 h4E;
} Obj59;

typedef struct Src59 {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Src59;

s32 func_02001108(void *p);

void func_0205cca4(Obj59 *arg0, Src59 *arg1) {
    s64 best;
    u32 i;

    if (arg0->f8 == 0) {
        return;
    }
    if (arg0->f30 != 0) {
        return;
    }
    if (arg0->f3C != 0) {
        if (arg1 != 0) {
            Sub59 *s = arg0->f8;
            s->f10   = arg1->a;
            s->f14   = arg1->b;
            s->f18   = arg1->c;
            s->f1C   = arg1->d;
        } else {
            best = 0;
            for (i = 0; i < arg0->h4E; i++) {
                s32 r = func_02001108((u8 *) arg0->f0C[i]->f34 + 0x24);
                s32 w = arg0->f0C[i]->f34->f20;
                s32 v = r + (w << 3);
                if (best < (s64) v) {
                    best = (s64) v;
                }
            }
            {
                Sub59 *s = arg0->f8;
                s->f10   = 0;
                s->f14   = 0;
                s->f18   = 0;
                s->f1C   = (s32) best;
            }
        }
        arg0->f8->h20 = arg0->h4E;
        arg0->f10     = (u8) ((arg0->f10 & ~1) | 1);
    } else {
        arg0->f10 = (u8) (arg0->f10 & ~1);
    }
}
