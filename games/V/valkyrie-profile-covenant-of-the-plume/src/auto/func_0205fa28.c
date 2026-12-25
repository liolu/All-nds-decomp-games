/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Rec59 {
    u8 type;
    u8 pad_01;
    u16 len;
    s16 a4;
    u16 a6;
    u16 a8;
    u16 a10;
    u16 a12;
} Rec59;

typedef struct Sub59 {
    u8 pad_00[0x12];
    u8 f12;
    u8 pad_13;
    s32 f14;
    s32 f18;
    s32 f1C;
} Sub59;

typedef struct Ent59 {
    Sub59 *p00;
    u8 pad_04[4];
    u8 f08;
    u8 pad_09;
    s16 f0A;
    u16 f0C;
    u16 f0E;
    u16 f10;
    u16 f12;
    void *f14;
    u8 pad_18[0x28 - 0x18];
    u8 f28[0x2C];
} Ent59;

typedef struct Hdr59 {
    u8 pad_00[4];
    u32 count;
    Ent59 *base;
    u8 pad_0C;
} Hdr59;

void func_0205f698(void *a, void *b);
void func_02010194(void *a, void *b, s32 n);

void func_0205fa28(Hdr59 *arg0, u8 *arg1) {
    Rec59 *rec;
    Ent59 *e;
    u32 i;
    u32 off;
    Sub59 *s;

    arg0->pad_0C = *arg1;
    i            = 0;
    if (i >= arg0->count) {
        return;
    }
    off = i;
    do {
        e   = (Ent59 *) ((u8 *) arg0->base + off);
        s   = e->p00;
        rec = (Rec59 *) ((u8 *) s + s->f14);
        for (;;) {
            switch (rec->type) {
                case 0:
                case 5:
                case 6:
                    break;
                case 3:
                    e->f12 = rec->a12;
                /* fall through */
                case 2:
                    e->f10 = rec->a10;
                    e->f0E = rec->a8;
                /* fall through */
                case 1:
                    e->f0C = rec->a6;
                    e->f0A = rec->a4;
                    e->f08 = rec->type;
                    break;
                case 4:
                    e->f14 = (u8 *) rec + 4;
                    break;
            }
            if (rec->len == 0) {
                break;
            }
            rec = (Rec59 *) ((u8 *) rec + rec->len);
        }
        if (s->f18 != 0) {
            func_0205f698((u8 *) e + 4, (u8 *) s + s->f18);
        }
        if (s->f12 != 0 && s->f1C != 0) {
            func_02010194(e->f28, (u8 *) s + s->f1C, 0x2C);
        }
        i++;
        off += 0x5C;
    } while (i < arg0->count);
}
