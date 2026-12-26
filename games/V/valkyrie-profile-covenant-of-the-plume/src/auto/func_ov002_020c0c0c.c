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
    u8 unk_90[0x14];
    s32 direction;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
} Unit;

typedef struct {
    void *vtable;
    Unit *unit;
    u8 unk_08[0x48];
    u8 type;
    u8 previous;
    u8 unk_52[0x3A];
    s32 speed;
    s32 unk_90;
    s32 unk_94;
} Task;

extern const s16 data_0208ee10[];
extern const u16 data_ov002_020f0774[];
extern const u16 data_ov002_020f078c[];
extern s32 data_ov002_020efa54[];
s32 func_ov002_020c1b10(Task *task, Vec3 *pos, s32 arg2, s32 arg3, s32 arg4);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Sin(u16 angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline s32 Cos(int angle) {
    return data_0208ee10[(angle >> 4) * 2 + 1];
}

static inline s32 Unit_GetDir(const Unit *unit) {
    return unit->model->direction;
}

int func_ov002_020c0c0c(Task *self, const u8 *data) {
    Vec3 pos;
    u16 kind;
    u16 dist;
    s32 dz;
    u16 angle;
    Unit *unit;
    Model *model;
    s32 dx;

    self->unk_94 = 0;
    unit         = self->unit;
    kind         = Unit_GetDir(unit);
    if (data[3] == 1) {
        kind = data_ov002_020f0774[kind];
    }
    angle = data_ov002_020f078c[kind];
    dist  = data[2] << 10;
    model = unit->model;
    dx    = FxMul(Cos(angle), dist);
    dz    = FxMul(Sin(angle), dist);
    pos.x = 0;
    pos.y = 0;
    pos.z = 0;
    pos.x = model->pos.x - dx;
    pos.y = 0xA00;
    pos.z = model->pos.z + dz;
    if (func_ov002_020c1b10(self, &pos, 0, 0, 0) == 0) {
        if (self->type == 2 || self->type == 5) {
            self->previous = self->type;
        } else {
            self->previous = 0;
        }
        self->type  = data[1] & ~0x80;
        self->speed = data_ov002_020efa54[(data[0] & 0xF0) >> 4];
    }
    return 1;
}
