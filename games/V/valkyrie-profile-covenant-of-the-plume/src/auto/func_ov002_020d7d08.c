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
    u8 unk_90[0x10];
    s32 height;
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
    Vec3 unk_0C;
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
    u8 unk_5C[8];
    u8 unk_64[0x14];
    u8 unk_78[4];
    s32 unk_7C[4];
    s32 unk_8C[4];
    s32 unk_9C[4];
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
    u8 unk_00[0x2C];
    Vec3 pos;
    u8 unk_38[0x20];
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

extern const s16 data_0208ee10[];
s32 func_02001108(Vec3 *);
s32 func_ov002_020de558(Vec3 *, Vec3 *);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Pos_SetXZ(Vec3 *p, s32 x, s32 z) {
    p->x = x;
    p->z = z;
}

static inline s32 Sin(s32 angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline s32 Cos(s32 angle) {
    return data_0208ee10[(angle >> 4) * 2 + 1];
}

static inline s32 Min(s32 a, s32 b) {
    return a > b ? b : a;
}

static inline s32 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}

static inline s32 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

typedef struct {
    u8 id;
    u8 unk_01[0xB];
    Unit *unit;
    u8 unk_10[0x20];
    s32 slot;
    u8 unk_34[0x4C];
} PartyEntry;

typedef struct {
    u8 unk_00[0x110];
    Unit *units[0x57];
    u8 unk_26C;
    u8 count;
    u8 unk_26E[0x2A];
    PartyEntry entries[4];
} Party;
extern Party *data_020bd660;
s32 func_02000e44(s32, s32);

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3_FromArray(Vec3 *out, s32 *v) {
    out->x = v[0];
    out->y = v[1];
    out->z = v[2];
}

void func_ov002_020d7d08(Formation *self) {
    FormationWork *work;
    s32 count;
    s32 x;
    s32 z;
    s32 i;
    s32 height;
    s32 distance;
    s32 base;
    s32 current;
    s32 target;

    if (self->work.unk_5A == 0) {
        return;
    }
    work = &self->work;
    Vec3_Set(&work->unk_0C, 0, 0, 0);
    __builtin__clear(work->unk_64, 0x14);
    count = 0;
    x     = 0;
    z     = 0;
    for (i = 0; i < work->unk_58; i++) {
        Unit *unit = data_020bd660->entries[i].unit;

        func_02000e44(FxMul(work->unk_8C[i], work->unk_7C[i]), work->unk_9C[i]);
        if ((f32) work->unk_C4 < 16384.0f) {
            count++;
            x += unit->model->pos.x;
            z += unit->model->pos.z;
        }
    }
    if (count != 0) {
        Model *model;

        x /= count;
        z /= count;
        model = data_020bcc00.battle->units[self->work.unk_5B - 1]->model;
        if (work->unk_AC >= model->pos.x || model->pos.x <= work->unk_B0 || work->unk_B4 >= model->pos.z ||
            model->pos.z <= work->unk_B8) {
            x = (x + model->pos.x) / 2;
            z = (z + model->pos.z) / 2;
        }
    } else {
        func_ov002_020d8bec(self, 1);
        x = (work->unk_AC + work->unk_B0) / 2;
        z = (work->unk_B4 + work->unk_B8) / 2;
    }
    work->unk_0C.x = (f32) work->unk_0C.x + (-2764.8f + (f32) x);
    work->unk_0C.z = (f32) work->unk_0C.z + (2764.8f + (f32) z);
    {
        Vec3 v;
        s32 length;

        v.x    = 0;
        v.y    = 0;
        v.z    = 0;
        v.x    = self->pos.x - self->work.unk_30.x;
        v.z    = self->pos.z - self->work.unk_30.z;
        length = func_02001108(&v);
        if (length > 0x100) {
            s32 angle = func_ov002_020de558(&self->pos, &self->work.unk_30);
            s32 radius;

            if (length > 0x100) {
                length = 0x100;
            }
            self->work.unk_4C += 0x10;
            if (self->work.unk_4C > length) {
                self->work.unk_4C = length;
            }
            radius = self->work.unk_4C;
            self->pos.x -= FxMul(SinIdx(angle), radius);
            self->pos.z += FxMul(CosIdx(angle), radius);
        } else {
            self->pos.x       = self->work.unk_30.x;
            self->pos.z       = self->work.unk_30.z;
            self->unk_74      = 0xFCC;
            self->work.unk_4C = 0x28;
            self->work.unk_55 = 1;
        }
    }
    self->pos.y = self->work.unk_30.y;
    func_ov002_020d8bec(self, 0);
    {
        Vec3 v;

        height = data_020bcc00.battle->units[self->work.unk_5B - 1]->model->height;
        v.x    = work->unk_0C.x + (self->work.unk_00.x + self->work.unk_18.x);
        v.y    = height / 256;
        v.z    = work->unk_0C.z + (self->work.unk_00.z + self->work.unk_18.z);
        v.x += -2048.0f;
        v.z += 2048.0f;
        Vec3_FromArray(&self->work.unk_30, (s32 *) &v);
    }
    self->work.unk_55 = 0;
    self->unk_74      = 0xFCC;
    if (self->work.unk_54 == 0) {
        distance = func_ov002_020d8bec(self, 0);
        base     = self->work.unk_C4;
        if ((f32) AbsDiff(base, distance) >= 204.8f) {
            self->work.unk_C0 = self->work.unk_C8 + (s32) (64.0f * (f32) (s32) ((f32) (base - distance) / 1024.0f));
        } else {
            self->work.unk_C0 = self->work.unk_C8;
        }
        if (self->work.unk_C0 >= 0x1200) {
            self->work.unk_C0 = 0x1200;
        }
    } else {
        self->work.unk_54--;
    }
    current = self->work.unk_BC;
    target  = self->work.unk_C0;
    if ((f32) AbsDiff(target, current) > 61.44f) {
        if (target < current) {
            self->work.unk_BC = (s32) (4083.2f * (f32) current) >> 12;
        } else {
            self->work.unk_BC = (s32) (4108.8f * (f32) current) >> 12;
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
