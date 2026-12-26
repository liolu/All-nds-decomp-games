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

extern const s16 data_0208ee10[];
void func_ov002_020db528(s32, s32, Vec3 *, Vec3 *, Unit *, Shot *, s32, s32, s32, s32, s32);

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

void func_ov002_020d5900(Shot *shot) {
    Vec3 pos;

    if (shot->unk_A1 != 0) {
        if (shot->unk_A1 == 1) {
            return;
        }
        shot->unk_A1 = 1;
        Model_SetVisible(shot->model, 0);
        shot->timer = 4;
    }
    pos.x = shot->pos.x;
    pos.y = shot->pos.y;
    pos.z = shot->pos.z;
    Model_SetPos(shot->model, &pos);
    shot->speed += 1433.6f;
    pos.x = shot->origin.x - FxMul(data_0208ee10[(shot->angle >> 4) * 2], shot->speed);
    pos.z = shot->origin.z + FxMul(data_0208ee10[(shot->angle >> 4) * 2 + 1], shot->speed);
    if (shot->unk_A1 == 0 && shot->hit == 0 && shot->timer >= 4) {
        func_ov002_020db528(data_020bcc00.battle->unk_48, shot->owner->unk_18, &shot->owner->model->pos, &pos, shot->owner,
                            shot, 0, shot->unk_A5, 0, shot->unk_88, 1);
        shot->hit = 1;
    }
    shot->pos.x = pos.x;
    shot->pos.y = pos.y;
    shot->pos.z = pos.z;
    shot->frame++;
}
