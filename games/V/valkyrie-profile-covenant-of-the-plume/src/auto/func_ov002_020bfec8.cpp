/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020bfec8 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7C];
    u8 unk_7C;
    u8 unk_7D;
    u8 unk_7E[6];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_90[0x20];
    u8 dirty;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0x9A];
    u8 unk_BE;
    u8 unk_BF[0xB];
    u8 unk_CA;
} Unit;

typedef struct {
    s32 unk_00;
    Unit *unit;
    u8 unk_08[0x43];
    u8 unk_4B;
    u8 unk_4C[4];
    u8 unk_50;
    u8 unk_51[3];
    u8 unk_54;
    u8 unk_55[3];
    u8 unk_58;
    u8 unk_59;
    u8 unk_5A;
} Script;

typedef struct {
    u8 wait;
    u8 command;
    u8 motion;
    u8 flags;
} Step;

extern "C" {
void *func_0204e330(s32 size);
void func_ov002_020ce6b0(void *effect);
void func_ov002_020ce884(void *effect, s32 kind, s32 arg2, s32 arg3, s32 arg4);
void func_ov002_020cede8(void *effect, s32 x, s32 y, s32 z);
void func_ov002_020d4c40(Unit *unit, s32 motion, s32 arg2);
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

s32 func_ov002_020bfec8(Script *script, Step *step) {
    Model *model;
    Unit *unit;
    s32 motion;
    s32 flags;
    s32 loop;
    s32 command;
    s32 value;

    flags = step->flags;
    loop  = 0;
    if (flags & 0x80) {
        loop = 1;
    }
    if (flags != 0xFF && (flags & 0x40)) {
        Model *model   = script->unit->model;
        Effect *effect = new Effect;

        func_ov002_020ce884(effect, 0x2A, 1, 0, 1);
        func_ov002_020cede8(effect, model->x + 0x1800, model->y + 0x800, model->z - 0x600);
    }
    motion = step->motion;
    unit   = script->unit;
    func_ov002_020d4c40(unit, motion, loop);
    unit->unk_BE = motion;
    value        = script->unk_4B;
    if (value != 0) {
        model                = script->unit->model;
        model->unk_7D        = value;
        model->unk_7C        = 1;
        script->unit->unk_CA = script->unk_4B;
        script->unk_4B       = 0;
    }
    script->unk_5A             = step->motion;
    script->unit->model->dirty = script->unk_54;
    script->unk_54             = 1;
    script->unk_58             = step->wait;
    command                    = script->unk_50;
    if (command != 8 && command != 9) {
        script->unk_50 = step->command & ~0x80;
    }
    return 1;
}
}
