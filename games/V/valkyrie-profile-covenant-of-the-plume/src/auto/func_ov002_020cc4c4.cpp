/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020cc4c4 */
#include "m2c.h"

typedef unsigned long size_t;

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 unk_00[0x84];
    Vec3 pos; /* 0x84 */
    u8 unk_90[0x10];
    s32 height; /* 0xA0 */
    s32 direction; /* 0xA4 */
    u8 unk_A8[0x18];
    s32 unk_C0;
} Model;

typedef struct {
    u8 unk_00[0x112];
    u8 side; /* 0x112 */
} Stat;

typedef struct Unit {
    u8 unk_00[0x20];
    Model *model; /* 0x20 */
    u8 unk_24[0xA8];
    Stat *stat; /* 0xCC */
} Unit;

typedef struct {
    s32 unk_00[2];
    s32 data;
} File;

typedef struct {
    u8 unk_00[0x28];
    s32 files; /* 0x28 */
    u8 unk_2C[0x28];
    s32 sounds; /* 0x54 */
    u8 unk_58[0xB9A];
    u8 unk_BF2[6];
    u8 unk_BF8;
} Battle;

struct GhostBase;

extern "C" {
extern void *data_020b8260;
extern Battle *data_020bd660;
extern const u8 data_ov002_020f057c[];
extern void *data_ov002_020f3cf8[];
void *func_0204e330(size_t size);
void func_0204ffe4(void *list, void *object);
File *func_ov002_020d9558(s32 files, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_ov002_020dbfa8(GhostBase *ghost, s32 arg1, s32 data, u8 arg3);
void func_ov002_020dc068(GhostBase *ghost, s32 arg1, s32 arg2);
void func_ov002_020e9fbc(s32 sounds, s32 arg1, s32 arg2);
void func_ov002_020eae68(GhostBase *ghost);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct GhostBase {
    void *vtable;
    u8 unk_04[0x1C];
    Model *model; /* 0x20 */

    GhostBase() {
        func_ov002_020eae68(this);
    }
};

struct Ghost : GhostBase {
    s8 unk_24;
    u8 unk_25[2];
    u8 unk_27;
    u8 unk_28;
    u8 unk_29[0x3B];

    Ghost() {
        vtable = data_ov002_020f3cf8;
        unk_24 = 0;
    }
};

static inline void Ghost_SetId(Ghost *ghost, u8 a, u8 b) {
    ghost->unk_27 = a;
    ghost->unk_28 = b;
}

static inline void Model_SetPos(Model *model, s32 x, s32 y, s32 z) {
    model->pos.x = x;
    model->pos.y = y;
    model->pos.z = z;
}
static inline Model *Unit_GetModel(const Unit *self) {
    return self->model;
}

extern "C" void func_ov002_020cc4c4(Battle *self, s32 side, s32 count, Unit *from, Unit *to) {
    s32 i;
    Vec3 pos;
    if (side == 0 && to->stat->side == 1) {
        return;
    }
    pos.x = to->model->pos.x;
    pos.y = to->model->pos.y + ((Unit_GetModel(to)->height >> 5) + 0x1000);
    pos.z = to->model->pos.z;
    for (i = 0; i < count; i++) {
        Ghost *ghost = new Ghost;
        if (ghost != 0) {
            u8 n;

            func_ov002_020dbfa8(ghost, 0x15, func_ov002_020d9558(data_020bd660->files, 1, 2, 0, 0)->data,
                                data_ov002_020f057c[side]);
            func_ov002_020dc068(ghost, 5, 0x78);
            ghost->model->unk_C0 = 0x20;
            Model_SetPos(ghost->model, pos.x, pos.y, pos.z);
            n = from->model->direction;
            Ghost_SetId(ghost, n, self->unk_BF2[n]);
            self->unk_BF2[n]++;
            func_0204ffe4(data_020b8260, ghost);
        }
    }
    func_ov002_020e9fbc(self->sounds, 0, 13);
    if (side == 0) {
        self->unk_BF8 += count;
    }
}
