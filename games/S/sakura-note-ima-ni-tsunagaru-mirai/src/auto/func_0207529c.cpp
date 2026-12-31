/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 b0[3]; u8 type; u8 pad[0x14]; } Item;
struct VC0 {
    u8 pad[0x2EC];
    Item *items;
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
};
extern "C" {
static inline s32 Abs(s32 x) { return x < 0 ? -x : x; }
s32 func_0207529c(VC0 *self, s32 idx, u16 flags) {
    s32 best;
    s32 i;
    s32 k;
    s32 start;
    u8 type;
    best = 99;
    type = self->items[idx].type;
    start = idx;
    for (i = 0; i < 32; i++) {
        if (type == self->items[i].type) {
            start = i;
            break;
        }
    }
    for (i = 0; i < 8; i++) {
        if ((flags & 8) == 0) {
            k = start + i;
        } else {
            k = start + (7 - i);
        }
        if (type != self->items[k].type) {
            break;
        }
        if (k != idx && self->v(k) == 1) {
            s32 a = best - idx;
            s32 b = k - idx;
            if (a != 0 && Abs(a) > Abs(b)) {
                best = k;
            }
        }
    }
    if ((flags & 8) && best < idx) {
        best = 99;
    }
    if ((flags & 4) && best > idx) {
        best = 99;
    }
    if (best != 99) {
        idx = best;
    }
    return idx;
}
}
