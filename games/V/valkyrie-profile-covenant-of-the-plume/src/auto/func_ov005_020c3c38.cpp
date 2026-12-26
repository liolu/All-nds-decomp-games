/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov005_020c3c38 */
#include "m2c.h"

typedef struct Effect Effect;
typedef struct Model Model;

extern "C" {
typedef struct EffectVt {
    void *unk_00[7];
    void (*destroy)(Effect *, int); /* 0x1C */
} EffectVt;

typedef struct Vec2 {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
} Vec2;

typedef struct Vec3 {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
    /* 0x8 */ s32 z;
} Vec3;

extern const EffectVt data_020a1560;
extern const u8 data_020a15a4[];
extern const EffectVt data_ov005_020c4f6c;
extern const u8 data_ov005_020c4fb0[];
extern void *func_0204e330(int size);
extern void func_020583fc(Effect *effect);
struct Effect {
    inline void *operator new(unsigned long size) {
        return func_0204e330(size);
    }
    inline Effect();

    /* 0x00 */ const EffectVt *vtable;
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ u8 flags;
    /* 0x18 */ const void *innerVtable;
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u8 unk_1E[0x42];
    /* 0x60 */ int unk_60;
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ u16 unk_74;
    /* 0x76 */ u16 unk_76;
    /* 0x78 */ u8 unk_78;
    /* 0x79 */ u8 unk_79;
    /* 0x7A */ u8 unk_7A;
    /* 0x7C */ Vec3 pos;
    /* 0x88 */ int unk_88;
    /* 0x8C */ int unk_8C;
    /* 0x90 */ s32 unk_90;
    /* 0x94 */ s32 unk_94;
    /* 0x98 */ Vec2 unk_98;
    /* 0xA0 */ s32 unk_A0;
    /* 0xA4 */ int unk_A4;
    /* 0xA8 */ int unk_A8;
    /* 0xAC */ s32 alpha;
    /* 0xB0 */ u16 unk_B0;
    /* 0xB2 */ u8 unk_B2;
    /* 0xB3 */ u8 unk_B3;
};

struct Model {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void setPosition(s32 x, s32 y, s32 z); /* 0x3C */
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void setScale(s32 x, s32 y, s32 z); /* 0x54 */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ u8 flags;
    /* 0x15 */ u8 unk_15[0xD7];
    /* 0xEC */ u16 unk_EC;
};

typedef struct Resource {
    /* 0x00 */ u8 unk_00[0x6A];
    /* 0x6A */ u16 id;
} Resource;

typedef struct Species {
    /* 0x0 */ u8 unk_0[3];
    /* 0x3 */ u8 size;
} Species;

typedef struct Cell {
    /* 0x0 */ s32 height;
    /* 0x4 */ int unk_4[3];
} Cell;

typedef struct Map {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ Cell *cells;
    /* 0x28 */ u8 unk_28[0xA6];
    /* 0xCE */ volatile u8 width;
    /* 0xCF */ u8 height;
} Map;

typedef struct Scene {
    /* 0x000 */ u8 unk_00[0x24];
    /* 0x024 */ Map *map;
    /* 0x028 */ u8 unk_28[0x578];
    /* 0x5A0 */ u8 paused;
} Scene;

typedef struct Actor {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ Scene *scene;
    /* 0x1C */ Model *shadow;
    /* 0x20 */ Resource *resource;
    /* 0x24 */ Effect *effect;
    /* 0x28 */ Effect *oldEffect;
    /* 0x2C */ Vec3 pos;
    /* 0x38 */ Vec2 unk_38;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ s32 alpha; /* 0x1000 = opaque */
    /* 0x48 */ u16 unk_48;
    /* 0x4A */ u8 unk_4A;
    /* 0x4B */ u8 resourceDirty;
    /* 0x4C */ u8 unk_4C;
} Actor;

extern const EffectVt data_020a1560;
extern const u8 data_020a15a4[];
extern const EffectVt data_ov005_020c4f6c;
extern const u8 data_ov005_020c4fb0[];

extern s32 func_02000e44(s32 a, s32 b);
extern void func_02063a14(Model *model, s16 alpha);
extern void func_02067c68(Effect *effect, Resource *resource, int arg2);
extern Species *func_0206b02c(int id);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Copy(Vec3 *dst, Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

inline Effect::Effect() {
    func_020583fc(this);
    this->vtable      = &data_020a1560;
    this->innerVtable = data_020a15a4;
    this->unk_60      = 0;
    this->unk_64      = 0;
    this->unk_68      = 0;
    this->unk_6C      = 0;
    this->unk_70      = 0;
    this->unk_74      = 0;
    this->unk_76      = 0;
    this->unk_78      = 0;
    this->unk_79      = 1;
    this->unk_7A      = 1;
    this->vtable      = &data_ov005_020c4f6c;
    this->innerVtable = data_ov005_020c4fb0;
    this->pos.x       = 0;
    this->pos.y       = 0;
    this->pos.z       = 0;
    this->unk_88      = 0;
    this->unk_8C      = 0;
    this->unk_90      = 0x1000;
    this->unk_94      = 0x1000;
    this->unk_98.x    = 0;
    this->unk_98.y    = 0;
    this->unk_A0      = 0;
    this->unk_A4      = 0;
    this->unk_A8      = 0;
    this->alpha       = 0x1F000;
    this->unk_B0      = 0;
    this->unk_B2      = 0;
    this->unk_B3      = 0;
}

static inline void Effect_SetFrame(Effect *effect, u16 frame) {
    effect->unk_B0 = frame;
    effect->unk_78 = 1;
}

static inline void Vec2_Copy(Vec2 *dst, Vec2 *src) {
    dst->x = src->x;
    dst->y = src->y;
}

static inline s32 Map_GetHeight(Map *map, int x, int z) {
    if (x >= 0 && x < map->width && z >= 0 && z < map->height) {
        return map->cells[z * map->width + x].height;
    }
    return 0;
}

void func_ov005_020c3c38(Actor *self) {
    int x;
    int z;
    s32 height;
    s32 distance;
    s32 scale;
    s32 alpha;

    if (self->scene->paused != 0) {
        if (self->effect != 0) {
            self->effect->flags |= 1;
            self->effect->unk_1C |= 0x41;
        }
        if (self->oldEffect != 0) {
            self->oldEffect->flags |= 1;
            self->oldEffect->unk_1C |= 0x41;
        }
        self->shadow->flags |= 1;
        self->shadow->unk_EC |= 0x41;
        self->flags |= 1;
        return;
    }
    if (self->oldEffect != 0) {
        self->oldEffect->vtable->destroy(self->oldEffect, 0);
        self->oldEffect = 0;
    }
    if (self->resourceDirty != 0) {
        if (self->effect != 0) {
            self->oldEffect = self->effect;
        }
        if (self->resource != 0) {
            Effect *effect = new Effect;

            self->effect = effect;
            func_02067c68(effect, self->resource, 0);
            scale = FxMul(func_02000e44(func_0206b02c(self->resource->id)->size << 12, 0x10000), 0x500);
            self->shadow->setScale(scale, 0x1000, scale);
        }
        self->resourceDirty = 0;
    }
    if (self->effect != 0) {
        if (self->unk_4C != 0) {
            Effect_SetFrame(self->effect, self->unk_48);
            self->unk_4C = 0;
        }
        Vec3_Copy(&self->effect->pos, &self->pos);
        Vec2_Copy(&self->effect->unk_98, &self->unk_38);
        self->effect->unk_A0 = self->unk_40;
        self->effect->alpha  = self->alpha * 0x1F;
    }
    if (self->oldEffect != 0) {
        Vec3_Copy(&self->oldEffect->pos, &self->pos);
        Vec2_Copy(&self->oldEffect->unk_98, &self->unk_38);
        self->oldEffect->unk_A0 = self->unk_40;
        self->oldEffect->alpha  = self->alpha * 0x1F;
    }
    x      = self->pos.x >> 12;
    z      = self->pos.z >> 12;
    height = Map_GetHeight(self->scene->map, x, z);
    self->shadow->setPosition(self->pos.x, height, self->pos.z);
    distance = self->pos.y - height;
    if (distance <= 0 || distance >= 0x1000) {
        self->shadow->unk_EC |= 1;
    } else {
        alpha = FxMul(func_02000e44((0x1000 - distance) << 12, 0x1000000), 0xC00);
        alpha = FxMul(alpha, self->alpha);
        func_02063a14(self->shadow, alpha);
        self->shadow->unk_EC &= ~1;
    }
}
}
