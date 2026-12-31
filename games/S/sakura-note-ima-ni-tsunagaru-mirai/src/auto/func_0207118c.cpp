/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad0[3]; u8 type; u8 pad4[0x14]; } Ent;
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
    u8 pad4[0x2ec];
    Ent *ents;
};
static inline s32 Abs(s32 x) { return x < 0 ? -x : x; }
extern "C" {
s32 func_0207118c(Obj *self, s32 index, s16 flags) {
    s32 j;
    s32 best = 99;
    s32 first = true;
    s32 found = index;
    u8 type = self->ents[index].type;
    if (type == 3 && (flags & 1)) {
        for (j = 24; j < 32; j++) {
            if (self->v(j) == 1) {
                found = j;
                first = 0;
                break;
            }
        }
        if (first != 0) {
            return 0;
        }
    }
    if (first) {
        for (j = 0; j < 32; j++) {
            if (type == self->ents[j].type) {
                found = j;
                break;
            }
        }
    }
    for (j = 0; j < 8; j++) {
        s32 k = (flags & 8) == 0 ? found + j : found + (7 - j);
        if (type != self->ents[k].type) {
            break;
        }
        if (k != index && self->v(k) == 1) {
            s32 d = best - index;
            s32 e = k - index;
            if (d != 0 && Abs(d) > Abs(e)) {
                best = k;
            }
        }
    }
    if ((flags & 8) && best < index) {
        best = 99;
    }
    if ((flags & 4) && best > index) {
        best = 99;
    }
    if (best != 99) {
        index = best;
    }
    return index;
}
}
