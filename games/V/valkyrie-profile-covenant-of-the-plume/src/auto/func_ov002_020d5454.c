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
    u8 unk_00[0xC0];
    s32 unk_C0;
} Effect_;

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
    u8 unk_A64[0x80];
    u8 unk_AE4;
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
extern const s32 data_ov002_020f068c[];
extern Battle *data_020bd660;

typedef struct {
    void *vtable;
    u8 unk_04[0x18];
    u8 id;
    u8 unk_1D[3];
    Model *model;
    u8 unk_24[0x9C];
    s32 unk_C0;
    u8 unk_C4[8];
    Effect_ *unk_CC;
    u8 unk_D0[4];
    u16 count;
    u8 unk_D6[4];
    u16 type;
    u16 angle;
    u16 time;
    u16 wait;
    u8 unk_E2[2];
    s32 radius;
    u8 unk_E8[4];
    s32 baseX;
    u8 unk_F0[4];
    s32 baseZ;
} Actor;

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

void func_ov002_020eb010(Actor *, s32);
void func_ov002_020cb2f8(Battle *, u8, s32, Battle **);

void func_ov002_020d5454(Actor *self) {
    if (data_020bcc00.unk_AE4 != 0 || self->count != 0) {
        return;
    }
    if (self->time > self->wait) {
        {
            Model *model = self->model;
            model->pos.x = self->baseX - FxMul(data_0208ee10[(self->angle >> 4) * 2], self->radius);
            model->pos.z = self->baseZ + FxMul(data_0208ee10[(self->angle >> 4) * 2 + 1], self->radius);
        }
        self->radius += data_ov002_020f068c[self->type];
        Model_SetVisible(self->model, 1);
        {
            Model *model = self->model;
            if (self->time > 0x3C || self->unk_C0 != 0) {
                Model_SetVisible(model, 0);
                func_ov002_020eb010(self, 0);
                data_020bd660->units[self->id - 1] = 0;
                func_ov002_020cb2f8(data_020bd660, self->id, 0, &data_020bd660);
                self->count++;
                self->unk_CC->unk_C0 = self->unk_C0;
            }
        }
    }
    self->time++;
}
