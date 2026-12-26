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
    u8 unk_1E[0x32];
    u16 angle;
    u8 unk_52[0xD];
    u8 unk_5F;
    u8 unk_60[0x1A];
    u8 visible;
    u8 unk_7B[9];
    Vec3 pos;
    u8 unk_90[0x14];
    s32 direction;
    u8 unk_A8[0xD];
    u8 unk_B5;
} Model;

typedef struct {
    u8 unk_00[0x20];
} Attack;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1C[4];
    Model *model;
    u8 unk_24[0x99];
    u8 attackLevel;
    u8 unk_BE[0x82];
    u8 unk_140;
    u8 unk_141[0x2B];
    u16 unk_16C;
    u8 unk_16E[6];
    u8 combo;
    u8 unk_175[0x1F];
    Attack *attacks[3];
    Attack *special;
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
    Attack *attack;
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
    u8 ownerId;
    u8 unk_9F;
    u8 unk_A0;
    u8 unk_A1;
    u8 unk_A2;
    u8 unk_A3;
    u8 unk_A4;
    u8 unk_A5;
} Shot;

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
extern s32 data_020b8260;
extern const u16 data_ov002_020f06a0[];

void func_ov002_020eaee4(Shot *, s32, s32, u8);
void func_020101b4(u8 *, s32, s32);
void func_0204ffe4(s32, Shot *);

static inline Attack *Unit_GetAttack(Unit *self) {
    Attack *attack;

    if (self->unk_140 == 1) {
        attack = self->special;
    } else if (self->combo == 0) {
        attack = self->attacks[0];
    } else {
        attack = self->attacks[self->combo];
    }
    if (self->attackLevel != 0) {
        attack += self->attackLevel - 1;
    }
    return attack;
}

static inline void Vec3_Copy(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline void Model_SetPos(Model *model, Vec3 *v) {
    model->pos.x = v->x;
    model->pos.y = v->y;
    model->pos.z = v->z;
}

static inline void Model_SetAngle(Model *model, u16 angle) {
    model->unk_5F &= ~4;
    model->angle = angle;
}

void func_ov002_020d5678(Shot *shot, u8 id, u16 angle, s32 arg3, u8 effect, u8 aim) {
    s32 pos[3];

    func_ov002_020eaee4(shot, 0x1D, arg3, effect);
    shot->unk_A0        = 0x1F;
    shot->unk_84        = arg3;
    shot->speed         = 0x10;
    shot->accel         = 0x666;
    shot->velocity      = 0x10;
    shot->angle         = angle;
    shot->unk_90        = 0;
    shot->unk_98        = 0;
    shot->kind          = 1;
    shot->state         = 0;
    shot->unk_A3        = 0;
    shot->unk_A1        = 0;
    shot->model->unk_B5 = 1;
    func_020101b4(&shot->count, 0, 0x3C);
    shot->timer   = 0x40;
    shot->ownerId = id;
    shot->owner   = data_020bcc00.battle->units[id - 1];
    Vec3_Copy((Vec3 *) pos, &shot->owner->model->pos);
    pos[1] += 2048.0f;
    Model_SetPos(shot->model, (Vec3 *) pos);
    Vec3_Copy(&shot->origin, (Vec3 *) pos);
    Vec3_Copy(&shot->pos, (Vec3 *) pos);
    shot->unk_A5 = shot->owner->unk_16C & 0x800 ? 1 : 0;
    shot->attack = Unit_GetAttack(shot->owner);
    func_0204ffe4(data_020b8260, shot);
    shot->model->direction = shot->owner->model->direction;
    if (aim == 1) {
        Model_SetAngle(shot->model, -(shot->angle - data_ov002_020f06a0[shot->model->direction]));
        return;
    }
    shot->model->unk_B5 = 0;
}
