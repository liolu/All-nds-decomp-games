/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u32 ofs;
    u32 size;
    u8 unused;
    u8 used;
    u8 pad[2];
} Block;
typedef struct {
    u32 ofs;
    u32 size;
    u8 valid;
    u8 pad[3];
} Gap;
typedef struct {
    u32 unk0;
    Block *blocks;
    u32 end;
    s32 count;
} Pool;

static inline void SetGap(Gap *g, u32 ofs, u32 size) {
    g->ofs   = ofs;
    g->size  = size;
    g->valid = 1;
}

Block *func_02050c0c(Pool *self, Gap *gaps) {
    Block *free = 0;
    s32 n       = self->count;
    Block *b;
    Gap *g = gaps;
    u32 first;
    s32 i = 0;
    b     = self->blocks;
    first = self->end;
    if (n > 0 && n > 0) {
        do {
            g->valid = 0;
            if (b->used && b->ofs < first) {
                first = b->ofs;
            }
            i++;
            b++;
            g++;
        } while (i < n);
    }
    if (first != 0) {
        SetGap(gaps, 0, first);
    }
    b = self->blocks;
    i = 0;
    if (n > 0 && n > 0) {
        do {
            if (b->used && !gaps->valid) {
                u32 top  = b->ofs + b->size;
                u32 next = self->end;
                Block *o = self->blocks;
                s32 j    = 0;
                if (n > 0 && n > 0) {
                    do {
                        if (o->used) {
                            u32 a = o->ofs;
                            u32 e = a + o->size;
                            if (a >= top && e <= next) {
                                next = a;
                            }
                        }
                        j++;
                        o++;
                    } while (j < n);
                }
                if (top != next) {
                    SetGap(gaps, top, next - top);
                }
            } else if (free == 0) {
                free = b;
            }
            i++;
            b++;
            gaps++;
        } while (i < n);
    }
    return free;
}
