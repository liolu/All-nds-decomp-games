/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 id[6];
    u8 used;
} Slot;

typedef struct {
    u8 pad0[0xf00];
    u8 buf[0x400];
    Slot slots[16];
    void (*fn)(s32);
    u8 pad1374[0x1b85 - 0x1374];
    u8 flag;
} G;

typedef struct {
    u8 pad0[4];
    u8 id[8];
    u8 name[8];
    u8 pad14;
    u8 bits;
} Ent;

typedef struct {
    u8 pad0[0xe];
    u16 cnt;
    Ent *ent[1];
} Hdr;

extern G *data_ov123_020e46e0;
extern u8 data_ov123_020d8324[];
void DC_InvalidateRange(void *p, u32 n);
s32 func_020213f0(const void *a, const void *b, s32 c);

void func_ov123_020c4494(Hdr *h) {
    s32 n;
    Ent *e;
    s32 i;
    s32 k;
    Slot *s;
    G *g;

    if (data_ov123_020e46e0->flag != 0) {
        if (data_ov123_020e46e0->fn != NULL) {
            data_ov123_020e46e0->fn(data_ov123_020e46e0->flag);
        }
        return;
    }
    DC_InvalidateRange(data_ov123_020e46e0->buf, 0x400);
    n = h->cnt;
    i = 0;
    if (i < n) {
        g = data_ov123_020e46e0;
        do {
            e = h->ent[i];
            if (func_020213f0(e->name, data_ov123_020d8324, 8) != 0) {
                continue;
            }
            if ((e->bits & 1) == 0) {
                continue;
            }
            for (k = 0, s = g->slots; k < 16; k++, s++) {
                if (func_020213f0(e->id, s->id, 6) == 0) {
                    if (g->slots[k].used != 0) {
                        break;
                    }
                    if (g->fn == NULL) {
                        g->flag = 1;
                        return;
                    }
                    g->fn(1);
                    return;
                }
            }
        } while (++i < n);
    }
}
