/* compiler: 2.0/sp1p5 -ipa file */
#include "game_state.h"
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

struct BattleUnit {
    void *vtbl;
    s32 unitNo;
    u8 shadowEnabled;
    u8 unk_09[3];
    s32 anim;
    Color color;
    u8 visibleFlag;
    u8 unk_15[0x60 - 0x15];
    s32 direction;
    Fx yaw;
    Fx viewYaw;
    V3 axisRight;
    V3 axisUp;
    V3 axisForward;
    V3 pos;
    V3 originPos;
    Fx rotation;
    V3 scale;
    s16 flags;
    u8 unk_BA[2];
    s32 camera;
};

extern "C" {
extern u8 gBattleUnitVtable[];
void BattleUnit_LoadPaletteThunk(BattleUnit *);
void BattleUnit_UpdateDirectionVectors(BattleUnit *);
void BattleUnit_ApplyColorTint(BattleUnit *);
BattleUnit *BattleUnit_Construct(BattleUnit *self, s32 unitNo, s32 camera);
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

BattleUnit *BattleUnit_Construct(BattleUnit *self, s32 unitNo, s32 camera) {
    self->vtbl = gBattleUnitVtable;
    CtColor(&self->color);
    CtFx(&self->yaw);
    CtFx(&self->viewYaw);
    CtV3(&self->axisRight);
    CtV3(&self->axisUp);
    CtV3(&self->axisForward);
    CtV3(&self->pos);
    CtV3(&self->originPos);
    CtFx(&self->rotation);
    CtV3(&self->scale);
    Unit *unit          = &gUnits[unitNo];
    self->unitNo        = unitNo;
    self->shadowEnabled = unit->shadowType != 0 ? 1 : 0;
    self->anim          = gUnits[unitNo].animNo;
    self->color         = Color(0xFF, 0xFF, 0xFF, 0xFF);
    self->visibleFlag   = 0;
    self->direction     = unit->drawDir;
    self->pos           = MkV3(gUnitPosX[unitNo].pos << 7, gUnitPosY[unitNo].pos << 7, gUnitPosZ[unitNo].pos << 7);
    self->originPos     = self->pos;
    self->rotation      = 0;
    self->scale         = V3(0x10000, 0x10000, 0x10000);
    self->flags         = 0;
    self->camera        = camera;
    BattleUnit_LoadPaletteThunk(self);
    BattleUnit_UpdateDirectionVectors(self);
    BattleUnit_ApplyColorTint(self);
    return self;
}
