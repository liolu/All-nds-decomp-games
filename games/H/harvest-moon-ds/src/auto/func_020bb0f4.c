/* compiler: 2.0/base -O4,p */
#include "m2c.h"

typedef struct {
    u32 type : 3, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, kind : 5, val : 7, days : 3, stage : 3;
} CellA;
typedef struct {
    u32 type : 3, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, kind : 3, pad : 7, timer : 6, stage : 3, x2 : 2;
} CellB;
typedef struct {
    u8 type : 3, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
} CellF;
typedef union {
    u32 w;
    CellF f;
    CellA a;
    CellB b;
} C;
typedef struct {
    u16 base;
    u8 st[5];
    u8 next;
    u8 rest[4];
} Crop;
typedef struct {
    u16 base;
    u8 st[6];
    u8 regrow;
    u8 f9;
} Plant;
typedef struct {
    u8 pad[2];
    s16 v;
    u8 pad1[4];
} T;
typedef struct {
    s32 v;
    s32 id;
} O;
extern const u8 data_0215be48[];
extern const T data_0215bf88[];
extern struct {
    O *a;
    O *b;
} data_021c8c68;
s32 func_020bf2fc(s32);
C *func_020bf270(s32, s32, s32);
C *func_020bf330(C *, s32, s32 *, s32 *);
C *func_020bf214(s32, s32, s32);
s32 func_020bfc80(u8, s32, C *);
void func_020fa4cc(O *, s32, s32, s32);

s32 func_020bb0f4(s32 id, s32 x, s32 y, s16 *out) {
    s32 area = func_020bf2fc(id);
    C *c     = func_020bf270(area, x, y);
    s32 r;
    if (c == 0) {
        return 0;
    }
    switch (c->f.type) {
        case 1: {
            const Crop *p;
            if (!c->f.b5) {
                return 0;
            }
            if (c->a.kind == 0x14) {
                return 0;
            }
            out[0]  = c->a.kind + 0xe3;
            out[1]  = c->a.val;
            p       = &((const Crop *) (data_0215be48 + 0x12))[c->a.kind];
            c->f.b5 = 0;
            if (p->next == 0xff) {
                c->w &= 0x58;
                r = 0x6500;
            } else {
                c->a.stage = p->next;
                c->a.days  = func_020bfc80(p->st[p->next], area, c);
                r          = p->base - 1 + c->a.stage;
            }
            break;
        }
        case 2: {
            s32 ox;
            const Plant *q;
            if (!c->f.b5) {
                return 0;
            }
            ox     = x;
            c      = func_020bf330(c, area, &x, &y);
            out[0] = c->b.kind + 0xf7;
            out[1] = c->b.pad;
            q      = &((const Plant *) (data_0215be48 + 0x10e))[c->b.kind];
            if (ox == x) {
                r = q->base + 1 + 0x4000;
            } else {
                c = func_020bf214(area, ox, y);
                r = q->base + 3 + 0x5000;
            }
            c->b.stage                           = 5;
            c->b.timer                           = q->regrow;
            c->f.b5                              = 0;
            func_020bf214(area, ox, y + 1)->f.b5 = 0;
            break;
        }
        case 3:
            out[0] = data_0215bf88[c->a.kind].v;
            out[1] = 0;
            if (out[0] == -1) {
                return 0;
            }
            c->w &= 0x58;
            r = 0x7500;
            break;
        default:
            return 0;
    }
    if (data_021c8c68.a != 0 && data_021c8c68.a->id == id) {
        func_020fa4cc(data_021c8c68.a, x, y, r);
    }
    if (data_021c8c68.b != 0 && data_021c8c68.b->id == id) {
        func_020fa4cc(data_021c8c68.b, x, y, r);
    }
    return 1;
}
