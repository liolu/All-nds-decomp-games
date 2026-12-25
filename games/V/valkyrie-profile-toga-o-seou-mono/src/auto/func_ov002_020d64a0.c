/* compiler: 2.0/sp2p2 */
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
    u8 unk_90[0x14];
    s32 direction;
    u8 unk_A8[0xA];
    u16 unk_B2;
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

typedef struct {
    void *vtable;
    u8 unk_04[0x1C];
    Model *model;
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
} Shot;

typedef struct {
    void *vtable;
    u8 unk_04[0x1C];
    Model *model;
    u8 unk_24;
    u8 unk_25[0x2F];
    Vec3 delta;
} Effect;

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

extern Global data_020bcc00;

static inline void Model_SetPos(Model *model, Vec3 *v) {
    model->pos.x = v->x;
    model->pos.y = v->y;
    model->pos.z = v->z;
}

static inline void Model_SetAngle(Model *model, u16 angle) {
    model->unk_5F &= ~4;
    model->angle = angle;
}

/* The volatile sources keep the load order of the original. */
static inline void Vec3_Sub(volatile Vec3 *a, volatile Vec3 *b, Vec3 *out) {
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_02001108(Vec3 *);
s32 _fadd(s32, s32);
s32 _ffix(s32);
s32 _fflt(s32);
Effect *func_0204e330(s32);
void func_0204ffe4(s32, Effect *);
void func_ov002_020db500(s32, s32, Vec3 *, Vec3 *, Unit *, Shot *, s32, s32, s32, s32, s32);
void func_ov002_020dbf80(Effect *, s32, s32, s32);
void func_ov002_020dc040(Effect *, s32, s32);
void func_ov002_020eae40(Effect *);
void func_ov002_020ecc5c(Model *, s32, s32, s32);
extern const s16 data_0208fe1c;
extern s32 data_020b8260;
extern s32 data_ov002_020f3cb8;

void func_ov002_020d64a0(Shot *shot) {
    Vec3 pos;
    u8 id;
    s32 unk;
    Effect *effect;

    pos.x = shot->pos.x;
    pos.y = shot->pos.y;
    pos.z = shot->pos.z;
    Model_SetPos(shot->model, &pos);
    shot->speed = _ffix(_fadd(_fflt(shot->speed), 0x42CCCCCD));
    pos.y -= FxMul(data_0208fe1c, shot->speed);
    if (pos.y < 0x900) {
        func_ov002_020ecc5c(shot->model, 2, 3, 0);
        pos.y       = 0x900;
        shot->timer = 0x10;
        shot->kind  = 4;
    } else {
        if (shot->frame % 4 == 3) {
            unk    = shot->unk_84;
            id     = shot->model->unk_74;
            effect = func_0204e330(0x64);
            if (effect != NULL) {
                func_ov002_020eae40(effect);
                effect->vtable = &data_ov002_020f3cb8;
                effect->unk_24 = 0;
            }
            func_ov002_020dbf80(effect, 0x1D, unk, id);
            func_0204ffe4(data_020b8260, effect);
            func_ov002_020dc040(effect, 0x12, 8);
            Model_SetAngle(effect->model, 0x4000);
            Model_SetPos(effect->model, &shot->pos);
            func_ov002_020ecc5c(effect->model, 2, 4, 0);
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
                func_ov002_020db500(data_020bcc00.battle->unk_48, shot->owner->unk_18, &pos, &shot->origin, shot->owner, shot,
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
