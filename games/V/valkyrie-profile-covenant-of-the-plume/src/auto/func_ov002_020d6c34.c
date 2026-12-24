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
    u8 unk_00[0x48];
    s32 unk_48;
    u8 unk_4C[0xC4];
    Unit *units[1];
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

extern const s16 data_0208ee10[];
extern Global data_020bcc00;

static inline void Model_SetPos(Model *model, Vec3 *v) {
    model->pos.x = v->x;
    model->pos.y = v->y;
    model->pos.z = v->z;
}

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

static inline void Vec3_Copy(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s8 unk_14;
    s8 unk_15;
    s8 unk_16;
    s8 unk_17;
} Particle;

void func_ov002_020db37c(s32, s32, Particle *, s32, s32);
void func_ov002_020ecb3c(Model *);
extern const u16 data_ov002_020f078c[];

void func_ov002_020d6c34(Shot *shot) {
    Particle particle;
    Model *model;

    if (shot->unk_9C >= shot->unk_9D) {
        Model_SetVisible(shot->model, 1);
    } else {
        shot->unk_9C++;
        return;
    }
    switch (shot->state) {
        case 0:
            shot->angle    = data_ov002_020f078c[shot->owner->model->direction];
            shot->velocity = 0x200;
            shot->accel    = -0x19;
            Vec3_Copy(&shot->pos, &shot->owner->model->pos);
            shot->pos.y = 0x1A00;
            shot->state = 1;
        case 1:
            shot->pos.y += shot->velocity;
            shot->velocity += shot->accel;
            if (((f32) (shot->pos.y)) < 5529.6f) {
                shot->state = 2;
                model       = shot->model;
                func_ov002_020ecb3c(model);
                model->unk_B2 = 0x28;
                model->unk_78 = 1;
            } else {
                shot->pos.x -= (s32) (((s64) data_0208ee10[(shot->angle >> 4) * 2 + 1] * 0x57 + 0x800) >> 12);
                shot->pos.z += (s32) (((s64) data_0208ee10[(shot->angle >> 4) * 2] * 0x57 + 0x800) >> 12);
                if (shot->timer >= 4 && ((f32) (shot->velocity)) < 0.0f) {
                    model           = shot->model;
                    particle.unk_0  = model->unk_40;
                    particle.unk_4  = model->unk_44;
                    particle.unk_8  = 0x2000;
                    particle.unk_C  = 0x2000;
                    particle.unk_10 = shot->owner->model->unk_58;
                    particle.unk_14 = -0xC;
                    particle.unk_15 = -0x10;
                    particle.unk_16 = particle.unk_17 = 0x18;
                    func_ov002_020db37c(data_020bcc00.battle->unk_48, 2, &particle, shot->owner->unk_164, shot->unk_9F);
                }
            }
            break;
        case 2:
            break;
    }
    Model_SetPos(shot->model, &shot->pos);
    shot->frame++;
}
