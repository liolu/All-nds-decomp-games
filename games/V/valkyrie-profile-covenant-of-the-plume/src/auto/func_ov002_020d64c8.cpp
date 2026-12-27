/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d64c8 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x1C];
    u16 flags;
    u8 unk_1E[0xA];
    Vec3 rot;
    u8 unk_34[0xC];
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[8];
    u16 angle;
    u8 unk_52[6];
    s32 unk_58;
    u8 unk_5C[3];
    u8 unk_5F;
    u8 unk_60[0x14];
    u16 unk_74;
    u8 unk_76[2];
    u8 unk_78;
    u8 unk_79;
    u8 visible;
    u8 unk_7B[9];
    Vec3 pos;
    s32 unk_90;
    s32 unk_94;
    u8 unk_98[8];
    s32 height;
    s32 direction;
    u8 unk_A8[0xA];
    u16 unk_B2;
    u8 unk_B4;
    u8 unk_B5;
} Model;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1C[4];
    Model *model;
    u8 unk_24[0x140];
    u8 unk_164;
    u8 unk_165[0x47];
    u16 unk_1AC;
} Unit;

typedef unsigned long size_t;
struct Shot;
extern "C" {
extern int data_ov002_020f3cf8[];
void *func_0204e330(size_t);
void func_ov002_020eae68(void *);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct ActorBase {
    void *vtable;
    u8 unk_04[0x1C];
    Model *model;

    ActorBase() {
        func_ov002_020eae68(this);
    }
    ~ActorBase();
};

struct Shot : public ActorBase {
    u8 count;
    u8 frame;
    u8 hit;
    u8 unk_27;
    s32 accel;
    s32 velocity;
    u8 unk_30[0x30];
    Vec3 origin;
    Vec3 pos;
    Unit *owner;
    Unit *target;
    u8 unk_80[4];
    s32 unk_84;
    s32 unk_88;
    s32 speed;
    u16 unk_90;
    u16 angle;
    u16 unk_94;
    u16 timer;
    u8 unk_98;
    u8 unk_99;
    u8 kind;
    u8 state;
    u8 unk_9C;
    u8 unk_9D;
    u8 unk_9E;
    u8 unk_9F;
    u8 unk_A0;
    u8 unk_A1;
    u8 unk_A2;
    u8 unk_A3;
    u8 unk_A4;
    u8 unk_A5;
    u8 unk_A6[0xA];
};

struct Effect : public ActorBase {
    u8 unk_24;
    u8 unk_25[0x2F];
    Vec3 delta;
    s32 unk_60;

    Effect() {
        vtable = data_ov002_020f3cf8;
        unk_24 = 0;
    }
};

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
    u8 unk_4C[0xC4];
    Unit *units[1];
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

extern "C" {
extern Global data_020bcc00;
extern s32 data_020b8260;
extern const s16 data_0208fe10;

s32 func_02001108(Vec3 *);
void func_0204ffe4(s32, void *);
void func_ov002_020db528(s32, s32, Vec3 *, Vec3 *, Unit *, Shot *, s32, s32, s32, s32, s32);
void func_ov002_020dbfa8(Effect *, s32, s32, s32);
void func_ov002_020dc068(Effect *, s32, s32);
void func_ov002_020ecc84(Model *, s32, s32, s32);

static inline void Model_SetPos(Model *model, Vec3 *v) {
    model->pos.x = v->x;
    model->pos.y = v->y;
    model->pos.z = v->z;
}

static inline void Model_SetAngle(Model *model, s32 angle) {
    model->unk_5F &= ~4;
    model->angle = angle;
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Sub(const Vec3 *a, const Vec3 *b, Vec3 *out) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

void func_ov002_020d64c8(Shot *shot) {
    Vec3 pos;
    u8 id;
    s32 unk;
    Effect *effect;

    pos.x = shot->pos.x;
    pos.y = shot->pos.y;
    pos.z = shot->pos.z;
    Model_SetPos(shot->model, &pos);
    shot->speed += 102.4f;
    pos.y -= FxMul(data_0208fe10, shot->speed);
    if (pos.y < 0x900) {
        func_ov002_020ecc84(shot->model, 2, 3, 0);
        pos.y       = 0x900;
        shot->timer = 0x10;
        shot->kind  = 4;
    } else {
        if (shot->frame % 4 == 3) {
            unk    = shot->unk_84;
            id     = shot->model->unk_74;
            effect = new Effect;
            func_ov002_020dbfa8(effect, 0x1D, unk, id);
            func_0204ffe4(data_020b8260, effect);
            func_ov002_020dc068(effect, 0x12, 8);
            Model_SetAngle(effect->model, 0x4000);
            Model_SetPos(effect->model, &shot->pos);
            func_ov002_020ecc84(effect->model, 2, 4, 0);
            Vec3_Sub(&pos, &effect->model->pos, &effect->delta);
            if (func_02001108(&effect->delta) < 0x80) {
                effect->delta.x = 0;
                effect->delta.y = 0;
                effect->delta.z = 0;
            } else {
                effect->delta.x /= 2;
                effect->delta.y = 0;
                effect->delta.z /= 2;
            }
        }
        if (shot->frame % 2 == 0 && shot->unk_A1 == 0) {
            shot->origin.y = shot->pos.y;
            if (shot->hit == 0 && shot->timer >= 4) {
                func_ov002_020db528(data_020bcc00.battle->unk_48, shot->owner->unk_18, &pos, &shot->origin, shot->owner, shot,
                                    0, shot->unk_A5, 0, shot->unk_88, 0);
                shot->hit = 1;
            }
        }
    }
    shot->pos.x = pos.x;
    shot->pos.y = pos.y;
    shot->pos.z = pos.z;
    shot->frame++;
}
}
