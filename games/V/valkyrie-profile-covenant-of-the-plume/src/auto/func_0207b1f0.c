/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 p0[0x18];
    u16 start;
    u16 size;
    u8 cx;
    u8 cy;
    u8 used;
    u8 p1F;
} Slot;
typedef struct {
    Slot slots[32];
    u32 vram;
    s32 begin;
    s32 end;
} Heap;
typedef union {
    u32 raw;
    struct {
        u16 start;
        u16 size;
    } s;
} Range;

static inline void Range_Swap(Range *a, Range *b) {
    Range t = *a;
    *a      = *b;
    *b      = t;
}

s32 func_0207b1f0(Heap *self, Range *out) {

    Range ranges[32];
    s32 count = 0;
    {
        Range *d   = ranges;
        Slot *slot = self->slots;
        s32 i;
        for (i = 0; i < 32; i++, slot++) {
            if (slot->used != 0) {
                count++;
                d->s.start = slot->start;
                d->s.size  = slot->size;
                d++;
            }
        }
    }
    {
        s32 last = count - 1;
        int a;
        s32 lo;
        s32 b;
        for (a = 0; a < last; a++) {
            lo = a + 1;
            for (b = last; b >= lo; b--) {
                Range *p = &ranges[b];
                Range *q = &p[-1];
                if (p->s.start < q->s.start) {
                    Range_Swap(p, q);
                }
            }
        }
    }
    {
        s32 n    = 0;
        s32 pos  = self->begin;
        Range *r = ranges;
        s32 k    = 0;
        if (count > 0) {
            for (; k < count; k++, r++) {
                u16 st = r->s.start;
                if (st > pos) {
                    out->s.start = pos;
                    out->s.size  = st - pos;
                    out++;
                    n++;
                }
                pos = st + r->s.size;
            }
        }
        if (pos <= self->end) {
            out->s.start = pos;
            out->s.size  = self->end - pos + 1;
            n++;
        }
        return n;
    }
}
