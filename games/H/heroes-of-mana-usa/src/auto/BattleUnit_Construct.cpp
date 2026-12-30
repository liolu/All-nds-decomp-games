/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    V3(s32 a, s32 b, s32 c) {
        x.v = a;
        y.v = b;
        z.v = c;
    }
};

struct Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    Color(u8 r_, u8 g_, u8 b_, u8 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

typedef struct {
    u32 unk_00_0 : 11;
    u32 kind : 3;
    u32 unk_00_14 : 18;
    u32 unk_04_0 : 6;
    u32 sub : 3;
    u32 unk_04_9 : 23;
    u8 unk_08[0x39 - 0x8];
    u8 b39;
    u8 unk_3A[0x110 - 0x3A];
} Unit;

typedef struct {
    s32 v;
    u8 unk_04[0x10C];
} UnitS32;

struct Obj {
    void *vtbl;
    s32 id;
    u8 flag;
    u8 unk_09[3];
    s32 b39;
    Color col;
    u8 b14;
    u8 unk_15[0x60 - 0x15];
    s32 kind;
    Fx f64;
    Fx f68;
    V3 v6c;
    V3 v78;
    V3 v84;
    V3 pos;
    V3 pos0;
    Fx fa8;
    V3 scale;
    s16 hb8;
    u8 unk_BA[2];
    s32 arg;
};

extern "C" {
extern u8 data_ov004_020ce490[];
extern Unit data_ov003_020b0cf0[];
extern UnitS32 data_ov003_020b0d30[];
extern UnitS32 data_ov003_020b0d34[];
extern UnitS32 data_ov003_020b0d38[];
void BattleUnit_LoadPaletteThunk(Obj *);
void BattleUnit_UpdateDirectionVectors(Obj *);
void BattleUnit_ApplyColorTint(Obj *);
Obj *BattleUnit_Construct(Obj *o, s32 id, s32 arg);
}

static inline void CtColor(Color *c) {
    c->r = 0;
    c->g = 0;
    c->b = 0;
    c->a = 0xFF;
}

static inline void CtFx(Fx *f) {
    f->v = 0;
}

static inline void CtV3(V3 *v) {
    CtFx(&v->x);
    CtFx(&v->y);
    CtFx(&v->z);
    v->x.v = 0;
    v->y.v = 0;
    v->z.v = 0;
}

static inline V3 MkV3(s32 a, s32 b, s32 c) {
    return V3(Fx(a), Fx(b), Fx(c));
}

Obj *BattleUnit_Construct(Obj *o, s32 id, s32 arg) {
    o->vtbl = data_ov004_020ce490;
    CtColor(&o->col);
    CtFx(&o->f64);
    CtFx(&o->f68);
    CtV3(&o->v6c);
    CtV3(&o->v78);
    CtV3(&o->v84);
    CtV3(&o->pos);
    CtV3(&o->pos0);
    CtFx(&o->fa8);
    CtV3(&o->scale);
    Unit *u  = &data_ov003_020b0cf0[id];
    o->id    = id;
    o->flag  = u->sub != 0 ? 1 : 0;
    o->b39   = data_ov003_020b0cf0[id].b39;
    o->col   = Color(0xFF, 0xFF, 0xFF, 0xFF);
    o->b14   = 0;
    o->kind  = u->kind;
    o->pos   = MkV3(data_ov003_020b0d30[id].v << 7, data_ov003_020b0d34[id].v << 7, data_ov003_020b0d38[id].v << 7);
    o->pos0  = o->pos;
    o->fa8   = 0;
    o->scale = V3(0x10000, 0x10000, 0x10000);
    o->hb8   = 0;
    o->arg   = arg;
    BattleUnit_LoadPaletteThunk(o);
    BattleUnit_UpdateDirectionVectors(o);
    BattleUnit_ApplyColorTint(o);
    return o;
}
