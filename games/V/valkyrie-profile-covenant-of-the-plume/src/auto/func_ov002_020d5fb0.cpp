/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d5fb0 */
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
extern int data_ov002_020f3a8c[];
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

    Shot() {
        vtable = data_ov002_020f3a8c;
    }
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
extern Battle *data_020bd660;
extern const s16 data_0208ee10[];
extern u16 data_ov002_020f06a0[];
extern s32 data_020b8260;

s32 func_02001108(Vec3 *);
s32 func_020012fc(s32 x, s32 z);
void func_0204ffe4(s32, void *);
void func_ov002_020db528(s32, s32, Vec3 *, Vec3 *, Unit *, Shot *, s32, s32, s32, s32, s32);
void func_ov002_020dbfa8(Effect *, s32, s32, s32);
void func_ov002_020dc068(Effect *, s32, s32);
void func_ov002_020ecc84(Model *, s32, s32, s32);
s32 func_ov002_020de388(Vec3 *, Vec3 *, s32);
u16 func_ov002_020ddc08(s32);
void func_ov002_020d5678(Shot *shot, u8 id, u16 angle, s32 arg3, u8 effect, u8 aim);
void func_ov002_020deb2c(Unit *, Vec3 *);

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

static inline s16 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

extern const u16 data_ov002_020f06aa[];

static inline s32 Shot_Aim(Shot *shot, u8 id, s32 apply) {
    Model *model;
    Model *other;
    s32 angle;

    shot->unk_9F           = id;
    shot->target           = data_020bcc00.battle->units[id - 1];
    other                  = shot->target->model;
    model                  = shot->model;
    shot->model->direction = func_ov002_020de388(&model->pos, &other->pos, 0);

    angle        = func_020012fc(model->pos.x - other->pos.x, -(model->pos.z - other->pos.z));
    shot->unk_90 = -(angle - data_ov002_020f06a0[shot->model->direction]);
    if (apply == 1) {
        Model_SetAngle(shot->model, shot->unk_90);
    }
    return angle;
}

static inline void Shot_SetKind(Shot *shot, s32 kind) {
    shot->kind = kind;
    if (shot->kind == 3) {
        shot->timer = 0x14;
    }
    if (shot->kind == 2) {
        shot->timer = 0x60;
    } else if (shot->kind == 0) {
        shot->timer = 0x60;
    } else if (shot->kind == 5) {
        shot->timer = 0x60;
    } else if (shot->kind == 6) {
        shot->timer = 0x60;
    } else if (shot->kind == 7) {
        shot->timer = 0x50;
    } else if (shot->kind == 8) {
        shot->timer = 0x2F;
    } else if (shot->kind == 9) {
        shot->timer = 0x50;
    } else {
        shot->timer = 0x40;
    }
}

static inline void Vec3_Copy(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3_Add(Vec3 *v, Vec3 *a) {
    v->x += a->x;
    v->y += a->y;
    v->z += a->z;
}

static inline void Shot_SetPos(Shot *shot, Vec3 *v) {
    Model_SetPos(shot->model, v);
    Vec3_Copy(&shot->origin, v);
    Vec3_Copy(&shot->pos, v);
}

static inline s32 GetDirection(Unit *u) {
    s32 d = u->model->direction;
    return d;
}

void func_ov002_020d5fb0(Shot *shot) {
    Vec3 pos;

    pos.x = shot->pos.x;
    pos.y = shot->pos.y;
    pos.z = shot->pos.z;
    Model_SetPos(shot->model, &pos);
    switch (shot->state) {
        case 0:
            shot->unk_90 = -(shot->angle - data_ov002_020f06a0[shot->model->direction]);
            shot->state++;
        case 1:
            if (shot->frame > 0x1E) {
                shot->state = 2;
                func_ov002_020ecc84(shot->model, 2, 4, 0);
            }
            shot->speed += 512.0f;
            pos.x = shot->origin.x - FxMul(SinIdx(shot->angle), shot->speed);
            pos.z = shot->origin.z + FxMul(CosIdx(shot->angle), shot->speed);
            pos.y += (shot->speed >> 9) * (shot->speed >> 9);
            if (shot->frame % 3 == 0) {
                u16 angle;
                Effect *effect;
                u8 id;
                s32 direction;
                s32 unk;
                direction = GetDirection(shot->owner);
                angle     = shot->unk_90;
                id        = shot->model->unk_74;
                unk       = shot->unk_84;
                effect    = new Effect;
                func_ov002_020dbfa8(effect, 0x1D, unk, id);
                func_0204ffe4(data_020b8260, effect);
                func_ov002_020dc068(effect, 14, 8);
                Model_SetAngle(effect->model, angle);
                Model_SetPos(effect->model, &shot->pos);
                func_ov002_020ecc84(effect->model, 2, 4, 0);
                effect->model->direction = direction;
                effect->model->unk_B5    = 1;
                Model_SetAngle(shot->model, shot->unk_90);
                shot->unk_90 += data_ov002_020f06aa[direction];
            }
            break;
        case 2:
            if (shot->frame % 8 == 0) {
                Shot *next;
                Vec3 v;

                next = new Shot;
                func_ov002_020d5678(next, shot->unk_9E, 0, shot->unk_84, shot->model->unk_74, 1);
                Shot_Aim(next, shot->unk_9F, 1);
                Model_SetAngle(next->model, 0x4000);
                Shot_SetKind(next, 3);
                Vec3_Set(&v, 0, 0, 0);
                func_ov002_020deb2c(shot->target, &v);
                v.x *= 2;
                v.z = v.y * 2;
                v.y = 0x5000;
                Vec3_Add(&v, &shot->target->model->pos);
                v.x -= 0x800;
                v.z += 0x800;
                Shot_SetPos(next, &v);
                Vec3_Copy(&v, &shot->target->model->pos);
                Vec3_Copy(&next->origin, &v);
                next->unk_A5 = shot->unk_A5;
                next->unk_88 = shot->unk_88;
            }
            break;
    }
    shot->pos.x = pos.x;
    shot->pos.y = pos.y;
    shot->pos.z = pos.z;
    shot->frame++;
}
}
