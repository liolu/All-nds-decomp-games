/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d1f78 */
#include "m2c.h"

typedef unsigned long size_t;

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    u8 unk_00[0x74];
    u16 depth; /* 0x74 */
    u8 unk_76[0xE];
    Vec3 pos; /* 0x84 */
    u8 unk_90[0x30];
    s32 unk_C0;
    u8 unk_C4[7];
    s8 unk_CB;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model; /* 0x20 */
    u8 unk_24[0xE0];
    s32 timer; /* 0x104 */
    u8 unk_108[0x13];
    u8 step; /* 0x11B */
    u8 unk_11C[0x48];
    u8 index; /* 0x164 */
} Unit;

struct Effect;
struct GhostBase;

extern "C" {
extern u16 data_020b8258;
extern void *data_020b8260;
void *func_0204e330(size_t size);
void func_0204ffe4(void *list, void *object);
void func_ov002_020ce6b0(Effect *effect);
void func_ov002_020ce884(Effect *effect, s32 kind, s32 arg2, s32 arg3, s32 arg4);
void func_ov002_020ced80(Effect *effect, s32 x, s32 y, s32 z);
void func_ov002_020cf5b4(Effect *effect, Vec3 *pos, s32 depth);
void func_ov002_020dbfcc(GhostBase *ghost, s32 arg1, Model *model, u8 index, u16 depth, s32 arg5);
void func_ov002_020dc068(GhostBase *ghost, s32 arg1, s32 arg2);
void func_ov002_020eae68(GhostBase *ghost);
extern void *data_ov002_020f3cf8[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Effect {
    u8 unk_00[0x90];

    Effect() {
        func_ov002_020ce6b0(this);
    }
};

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
    u8 unk_25[0x3F];

    Ghost() {
        vtable = data_ov002_020f3cf8;
        unk_24 = 0;
    }
};

static inline void Es(const Vec3 *p) {
    Vec3 pos;
    Effect *effect;
    effect = new Effect;
    func_ov002_020ce884(effect, 0xA3, 1, 0, 1);
    pos.x = p->x;
    pos.y = p->y;
    pos.z = p->z;
    func_ov002_020cf5b4(effect, &pos, -0x1000);
    func_ov002_020ced80(effect, 0x1400, 0x1400, 0x1400);
}
extern "C" s32 func_ov002_020d1f78(Unit *self) {
    s32 i;
    Vec3 pos;

    if (self->step == 0) {
        self->timer = 0;
        self->step  = 1;
    }
    for (i = 1;; i++) {
        if (self->timer % 6 == 0) {
            Ghost *ghost = new Ghost;
            func_ov002_020dbfcc(ghost, 1, self->model, self->index, self->model->depth, 2);
            func_ov002_020dc068(ghost, 12, 16);
            ghost->model->unk_CB = 6;
            ghost->model->unk_C0 = 0x90;
            func_0204ffe4(data_020b8260, ghost);
        }
        if (self->timer % 16 == 0) {
            Es(&self->model->pos);
        }
        self->timer++;
        if (i == data_020b8258) {
            break;
        }
    }
    return 0;
}
