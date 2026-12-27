/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e9c88 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x78];
    u8 motionStart;
    u8 unk_79[0xB];
    Vec3 pos;
    u8 unk_90[0x22];
    u16 motion;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0x156];
    u8 active;
} Unit;

typedef struct {
    u8 unk_00[0x10];
    Unit *unit;
    u8 unk_14[0x6C];
} Slot;

typedef struct {
    u8 unk_00[0x50];
    void *window;
    u8 unk_54[0x219];
    u8 count;
    u8 unk_26E[0x26];
    Slot slots[5];
} Battle;

typedef struct {
    u8 unk_00[3];
    u8 unk_03;
} Command;

typedef struct {
    u8 unk_00[0x26C];
    Command *command;
} Owner;

extern "C" {
extern Battle *data_020bd660;
void *func_0204e330(s32 size);
void func_ov002_020ce6b0(void *effect);
void func_ov002_020ce884(void *effect, s32 kind, s32 arg2, s32 arg3, s32 arg4);
void func_ov002_020cee08(void *effect, Vec3 *pos);
void func_ov002_020ecb3c(Model *model);
void func_ov002_020df46c(void *window, s32 arg1, s32 arg2, s32 arg3);
}

typedef unsigned long size_t;

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Effect {
    int unk_00[36];

    Effect() {
        func_ov002_020ce6b0(this);
    }
};

extern "C" {

static inline void Model_SetMotion(Model *model, s32 motion) {
    func_ov002_020ecb3c(model);
    model->motion      = motion;
    model->motionStart = 1;
}

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

static inline void Effect_SetPos(Effect *effect, const Vec3 *v) {
    Vec3 pos;

    pos.x = v->x;
    pos.y = v->y;
    pos.z = v->z;
    pos.y += 409.6f;
    func_ov002_020cee08(effect, &pos);
}

static inline Unit *Battle_GetUnit(int i) {
    Unit *u = B((int) &data_020bd660)->slots[i].unit;
    return u;
}

void func_ov002_020e9c88(Owner *self) {
    int i;
    Effect *effect;
    Unit *unit;

    for (i = 0; i < B((int) &data_020bd660)->count; i++) {
        unit = Battle_GetUnit(i);
        if (unit->active == 1) {
            effect = new Effect;
            func_ov002_020ce884(effect, 0xCF, 1, 0, 1);
            Effect_SetPos(effect, &unit->model->pos);
            Model_SetMotion(unit->model, 0x12);
        }
    }
    func_ov002_020df46c(B((int) &data_020bd660)->window, 2, self->command->unk_03, 0x5A);
}
}
