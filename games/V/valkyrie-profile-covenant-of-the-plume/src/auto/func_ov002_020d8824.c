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

static inline void Vec3_Copy(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline void Vec3_Add(Vec3 *v, Vec3 *a) {
    v->x += a->x;
    v->y += a->y;
    v->z += a->z;
}

typedef struct {
    Vec3 unk_00;
    u8 unk_0C[0xC];
    Vec3 unk_18;
    u8 unk_24[0xC];
    Vec3 unk_30;
    Vec3 center;
    u16 unk_48;
    u8 unk_4A[2];
    s32 unk_4C;
    u8 unk_50;
    u8 unk_51;
    u8 unk_52;
    u8 unk_53;
    u8 unk_54;
    u8 unk_55;
    u8 unk_56[2];
    u16 unk_58;
    u8 unk_5A;
    u8 unk_5B;
    u8 unk_5C[0x1C];
    u8 unk_78[4];
    s32 unk_7C[4];
    u8 unk_8C[0x20];
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
    s32 unk_BC;
    s32 unk_C0;
    s32 unk_C4;
    s32 unk_C8;
    Unit *unk_CC[4];
    s32 unk_DC;
    s32 unk_E0;
} FormationWork;

typedef struct {
    u8 unk_00[0x58];
    s32 unk_58;
    u8 unk_5C[0x18];
    s32 unk_74;
    FormationWork work;
} Formation;

s32 func_ov002_020d8bec(Formation *, s32);
void func_ov002_020d8a34(Formation *, Vec3 *, s32);

static inline s32 AbsDiff(s32 a, s32 b) {
    a -= b;
    if (a < 0) {
        a = -a;
    }
    return a;
}

void func_ov002_020d8824(Formation *self) {
    Vec3 v;
    s32 distance;
    s32 base;
    s32 current;
    s32 target;

    distance = func_ov002_020d8bec(self, 0);
    Vec3_Copy(&self->work.center, &data_020bcc00.battle->units[self->work.unk_5B - 1]->model->pos);
    Vec3_Copy(&v, &self->work.unk_00);
    Vec3_Add(&v, &self->work.center);
    v.x -= (self->work.unk_AC + self->work.unk_B0) / 4;
    v.z -= (self->work.unk_B4 + self->work.unk_B8) / 4;
    v.x /= 2;
    v.y /= 2;
    v.z /= 2;
    func_ov002_020d8a34(self, &v, 0);
    if (self->work.unk_54 == 0) {
        base = self->work.unk_C4;
        if (((f32) (AbsDiff(base, distance))) >= 204.8f) {
            self->work.unk_C0 =
                self->work.unk_C8 + ((s32) (((64.0f) * (((f32) (((s32) (((((f32) (base - distance))) / (2048.0f))))))))));
        } else {
            self->work.unk_C0 = self->work.unk_C8;
        }
    } else {
        self->work.unk_54--;
    }
    current = self->work.unk_BC;
    target  = self->work.unk_C0;
    if (((f32) (AbsDiff(target, current))) > 61.44f) {
        if (target < current) {
            self->work.unk_BC = ((s32) (((4083.2f) * (((f32) (current)))))) >> 12;
        } else {
            self->work.unk_BC = ((s32) (((4108.8f) * (((f32) (current)))))) >> 12;
        }
        if (self->work.unk_C0 >= 0x2000) {
            self->work.unk_C0 = 0x2000;
        } else if (self->work.unk_C0 <= 0x400) {
            self->work.unk_C0 = 0x400;
        }
    } else {
        self->work.unk_BC = target;
    }
    self->unk_58 = self->work.unk_BC;
}
