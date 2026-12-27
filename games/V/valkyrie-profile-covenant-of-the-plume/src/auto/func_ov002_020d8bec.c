/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x84];
    Vec3 pos;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
} Unit;

typedef struct {
    Unit *unit;
    u8 unk_04[0x7C];
} Member;

typedef struct {
    u8 unk_00[0x110];
    Unit *units[0x57];
    u8 unk_26C;
    u8 memberCount;
    u8 unk_26E[0x36];
    Member members[1];
} Battle;

typedef struct {
    u8 unk_00[0x5B];
    u8 leader;
    u8 unk_5C[0x30];
    s32 spread[8];
    s32 maxX;
    s32 minX;
    s32 maxZ;
    s32 minZ;
} FormationWork;

typedef struct {
    u8 unk_00[0x78];
    FormationWork work;
} Formation;

extern Battle *data_020bd660;
s32 func_02001108(Vec3 *);

static inline void Vec3_Copy(Vec3 *out, Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline s32 Fx_Up(s32 v) {
    return v << 10;
}

static inline s32 Fx_Down(s32 v) {
    return v >> 10;
}

static inline void Bounds_Add(FormationWork *work, Vec3 *pos) {
    if (pos->x > work->maxX) {
        work->maxX = pos->x;
    }
    if (pos->z > work->maxZ) {
        work->maxZ = pos->z;
    }
    if (pos->x < work->minX) {
        work->minX = pos->x;
    }
    if (pos->z < work->minZ) {
        work->minZ = pos->z;
    }
}

static inline s32 Up2(s64 v) {
    return v << 10;
}
static inline s32 Up3(s64 v) {
    return (s32) v << 10;
}
s32 func_ov002_020d8bec(Formation *self, u8 mode) {
    Model *model;
    s32 count;
    Unit *unit;
    s32 up;
    s64 q;
    FormationWork *work = &self->work;
    s32 over;
    s32 length;
    s32 result = 0;
    Battle **battle;
    s32 i;
    Vec3 v;

    work->maxZ = -0x3E7000;
    work->maxX = -0x3E7000;
    work->minZ = 0x3E7000;
    work->minX = work->minZ;
    battle     = &data_020bd660;
    result     = 0;
    i          = 0;
    count      = 0;
    for (; i < (*battle)->memberCount; i++, count++) {
        unit = (*battle)->members[i].unit;
        if (unit != NULL) {
            model = unit->model;
            Bounds_Add(work, &model->pos);
            Vec3_Copy(&v, &model->pos);
            length          = func_02001108(&v);
            over            = (f32) length < 4096.0f ? 0 : (s32) ((f32) length - 4096.0f);
            q               = over >> 10;
            work->spread[i] = Fx_Up(q);
            if (result < Fx_Up(q)) {
                result = q << 10;
            }
        }
    }
    if (count <= 1 || mode == 1) {
        Unit *leader = (*battle)->units[self->work.leader - 1];

        if (leader != NULL) {
            Bounds_Add(work, &leader->model->pos);
        }
    }
    return result;
}
