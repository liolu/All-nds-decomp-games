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

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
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

typedef struct {
    u8 id;
    u8 unk_01[0x2F];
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

void func_020101b4(void *, s32, u32);
s32 func_ov002_020d8bc4(Formation *, s32);
extern Party *data_020bd660;
extern const s32 data_ov002_020f068c[];

static inline void Vec3_FromArray(Vec3 *out, s32 *v) {
    out->x = v[0];
    out->y = v[1];
    out->z = v[2];
}

void func_ov002_020d7a60(Formation *self, s32 mode, s32 mask) {
    FormationWork *work = &self->work;
    Vec3 v;
    s32 i;
    s32 j;
    s32 slot;
    Party *const *party;

    func_020101b4(work, 0, 0xE4);
    work->unk_BC = 0xF00;
    work->unk_C0 = 0xF00;
    work->unk_4C = 0x28;
    work->unk_52 = mask;
    work->unk_53 = 0;
    work->unk_50 = 0;
    work->unk_48 = 0x100;
    work->unk_55 = 1;
    work->unk_5A = 0;
    work->unk_5B = 5;
    for (j = 0; j < 5; j++) {
        if (mask & 1) {
            work->unk_53++;
        }
        mask >>= 1;
    }
    Vec3_Set(&work->unk_00, 0, 0, 0);
    Vec3_Set(&work->unk_18, 0, 0, 0);
    party             = &data_020bd660;
    work->unk_58      = (*party)->count;
    self->work.unk_C4 = func_ov002_020d8bc4(self, 0);
    for (i = 0; i < (*party)->count; i++) {
        slot            = (*party)->entries[i].slot;
        work->unk_78[i] = slot;
        work->unk_CC[i] = (*party)->units[(*party)->entries[i].id - 1];
        if (((f32) (work->unk_AC)) >= 8908.8f) {
            work->unk_7C[i] = 0;
        } else if (work->unk_5C[slot] == 0) {
            work->unk_7C[i] = data_ov002_020f068c[slot];
        } else {
            work->unk_7C[i] = data_ov002_020f068c[slot] >> (work->unk_5C[slot] + 2);
        }
        work->unk_5C[slot]++;
    }
    Vec3_Set(&work->unk_30, 0, 0, 0);
    self->unk_74 = 0xFC2;
    work->unk_4C = 0x28;
    v.x          = 0;
    v.y          = 0;
    v.z          = 0;
    v.x          = ((s32) (((-4096.0f) + (((f32) (work->unk_00.x + work->unk_18.x))))));
    v.z          = ((s32) (((4096.0f) + (((f32) (work->unk_00.z + work->unk_18.z))))));
    Vec3_FromArray(&self->work.unk_30, (s32 *) &v);
    self->work.unk_55 = 0;
    self->unk_74      = 0xFCC;
    if ((*party)->count == 4) {
        work->unk_C8 = 0xF00;
    } else if ((*party)->count == 3) {
        work->unk_C8 = 0x1000;
    } else {
        work->unk_C8 = 0x1040;
    }
    work->unk_BC = work->unk_C0 = work->unk_C8;
    if (mode == 1) {
        work->unk_DC = mode;
    } else {
        work->unk_DC = 7;
    }
}
