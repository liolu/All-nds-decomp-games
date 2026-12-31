/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef u64 Pos64;

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    u32 lo : 8;
    u32 rest : 24;
} Packed;

typedef struct {
    Packed a;
    Packed b;
    s32 c;
} Stat;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Member;

typedef struct {
    u8 data[0x1C];
} Block;

typedef struct {
    s32 f0;
    s32 area;
    s32 camX;
    s32 camY;
    u8 spr[0xC];
    Member member[4];
    s16 sndA;
    u16 sndB;
    Block block[3];
    s32 bgA;
    s32 bgB;
    s32 flags;
    s32 statA;
    s32 statB;
    u8 pad_b8[0xEC - 0xB8];
    Pos64 pos[0x40];
} Head;

typedef struct {
    u8 pad0[0x9C];
    Stat stat[16];
    s32 flags[16];
    u8 pad19c[0x4B4 - 0x19C];
    Pos64 saved[0x40];
    Head head;
} Save;

typedef struct {
    u8 pad0[0x120];
    Block block[3];
    u8 pad174[0x1E8 - 0x174];
    Save save;
    Head cur;
    u16 bgA;
    u16 bgB;
    Pair e78[4];
    s32 e98[4];
} Self;

typedef struct {
    u8 pad0[0x90];
    s8 area;
    s8 camX;
    s8 camY;
    u8 pad93[0xC5 - 0x93];
    s8 sndA;
    u8 pad_c6[3];
    u8 sndB;
} Gfx;

typedef struct {
    u8 pad0[0x1C];
    s32 count;
} Field;

typedef struct {
    s32 w[4];
} PartB;

typedef struct {
    s32 w0[0x2E];
    u16 kind;
    u16 icon;
    s32 w1[0x16];
} PartA;

typedef struct {
    u8 pad0[0x24];
    s32 id;
    u8 pad28[0x70 - 0x28];
    PartA a;
    PartB b;
} Chara;

typedef struct {
    s32 id;
    s32 level;
    PartA a;
    PartB b;
} Local;


void *func_0202d6b0(u32, s32);
void *func_020565f4(void *);
Field *func_02041e70(void);
void func_0204202c(Self *, void *);
void func_0200f468(void *, void *, s32);
void func_02041fc0(Self *, Save *);
void func_0204247c(Self *, s32);
void func_0205881c(void *, void *);
s32 func_020447c0(void *, s32);
Chara *func_02040d20(void *, s32);
s32 func_02076ee8(void *, s32);
s32 func_0204217c(Self *, s32, s32, s32);
u64 func_020245e4(Field *, s32);
void func_02024590(Field *, s32, u64);
s32 func_0204220c(Self *, Save *);
void func_020447e0(Self *);
void func_0204221c(Self *, Save *);
void _ZdlPv(void *);
extern Gfx data_021c1518;
extern s32 data_021c0648;
extern s32 data_021c0570;
extern s32 data_021c28d8;

static inline u32 MergeLo(u32 lo, u32 v) {
    return (lo & 0xFF) | (v & ~0xFF);
}

void func_020424f0(Self *self, s32 cmd, void *out, void *in) {
    Save *buf = (Save *) func_0202d6b0(0x9A0, -4);
    void *spr = func_020565f4(&data_021c1518);
    Field *field = func_02041e70();
    s32 i;
    s32 j;

    switch (cmd) {
    case 0:
        func_0204202c(self, out);
        break;
    case 1:
        func_0200f468(&self->save, buf, 0x9A0);
        func_02041fc0(self, buf);
        func_0204247c(self, -1);
        if (out != 0) {
            func_0200f468(buf, out, 0x9A0);
        }
        break;
    case 2: {
        s32 a;
        s32 b;
        s32 c;
        s32 idx;

        func_02041fc0(self, buf);
        buf->head.f0 = 1;
        buf->head.area = data_021c1518.area;
        buf->head.camX = data_021c1518.camX;
        buf->head.camY = data_021c1518.camY;
        if (spr != 0) {
            func_0205881c(spr, buf->head.spr);
        }
        for (i = 0; i < 4; i++) {
            Chara *p;
            s32 id = func_020447c0(&data_021c0648, i);
            buf->head.member[i].a = -1;
            buf->head.member[i].b = -1;
            p = func_02040d20(&data_021c0570, id);
            if (p != 0) {
                Local l;
                l.a = p->a;
                l.b = p->b;
                buf->head.member[i].a = p->id;
                buf->head.member[i].b = l.a.icon;
            }
        }
        for (j = 0; j < 3; j++) {
            func_0200f468(&self->block[j], &buf->head.block[j], sizeof(Block));
        }
        buf->head.bgA = self->bgA;
        buf->head.bgB = self->bgB;
        buf->head.sndA = data_021c1518.sndA;
        buf->head.sndB = data_021c1518.sndB;
        a = func_0204217c(self, func_02076ee8(&data_021c28d8, buf->head.area), 0, 0);
        b = func_0204217c(self, func_02076ee8(&data_021c28d8, buf->head.area), 0, 1);
        c = func_0204217c(self, buf->head.area, 0, 0);
        for (i = 0; i < field->count; i++) {
            buf->head.pos[i] = func_020245e4(field, i);
            if (i == a) {
                buf->saved[i] = self->save.saved[i];
                func_02024590(field, i, self->save.saved[i]);
            }
            if (i == b) {
                buf->saved[i] = self->save.saved[i];
                func_02024590(field, i, self->save.saved[i]);
            }
            if (c != a && i == c) {
                buf->saved[i] = self->save.saved[i];
                func_02024590(field, i, self->save.saved[i]);
            }
        }
        idx = func_02076ee8(&data_021c28d8, buf->head.area);
        buf->head.flags = self->save.flags[idx];
        buf->head.statA = *(s32 *) &self->save.stat[idx].a;
        buf->head.statB = *(s32 *) &self->save.stat[idx].b;
        buf->stat[idx].a.lo = self->e78[idx].a;
        buf->stat[idx].b.lo = self->e78[idx].b;
        buf->flags[idx] = self->e98[idx];
        if (out != 0) {
            func_0200f468(buf, out, 0x9A0);
        }
        break;
    }
    case 3:
        func_0200f468(&self->save, buf, 0x9A0);
        if (func_0204220c(self, buf) != 0) {
            s32 area;
            s32 idx;

            i = func_0204217c(self, func_02076ee8(&data_021c28d8, buf->head.area), 0, 0);
            func_02024590(field, i, buf->head.pos[i]);
            i = func_0204217c(self, func_02076ee8(&data_021c28d8, buf->head.area), 0, 1);
            func_02024590(field, i, buf->head.pos[i]);
            area = buf->head.area;
            if (area != func_02076ee8(&data_021c28d8, area)) {
                i = func_0204217c(self, area, 0, 0);
                func_02024590(field, i, buf->head.pos[i]);
            }
            func_0200f468(&buf->head, &self->cur, sizeof(Head));
            func_020447e0(self);
            func_0204221c(self, buf);
            if (out != 0) {
                func_0200f468(buf, out, 0x9A0);
            }
            if (in != 0) {
                func_0200f468(buf, &self->save, 0x9A0);
                in = 0;
            }
            idx = func_02076ee8(&data_021c28d8, self->cur.area);
            *(u32 *) &self->save.stat[idx].a = MergeLo(self->cur.statA, *(u32 *) &buf->stat[idx].a);
            *(u32 *) &self->save.stat[idx].b = MergeLo(self->cur.statB, *(u32 *) &buf->stat[idx].b);
            self->save.flags[idx] = self->cur.flags;
        }
        break;
    case 4:
        if (out != 0) {
            func_0204202c(self, out);
        }
        func_0200f468(&self->save, buf, 0x9A0);
        func_0204221c(self, buf);
        break;
    }
    if (in != 0) {
        func_0200f468(buf, &self->save, 0x9A0);
    }
    _ZdlPv(buf);
}
