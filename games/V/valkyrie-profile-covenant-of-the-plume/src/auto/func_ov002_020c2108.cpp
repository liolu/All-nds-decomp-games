/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c2108 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" void *func_0204e330(size_t);

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

extern "C" {
extern int data_ov002_020f3a8c[];
extern void func_ov002_020eae68(void *);
}

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

struct Sprite {
    void *vtable;
    s32 unk_04[8];

    Sprite() {
        func_ov002_020eae68(this);
    }
    ~Sprite();
};

struct Shot : public Sprite {
    s32 unk_24;
    s32 accel;
    s32 velocity;
    s32 unk_30[0x19];
    u16 unk_94;
    u16 timer;
    u8 unk_98;
    u8 unk_99;
    u8 kind;
    u8 state;
    u8 unk_9C;
    u8 unk_9D;
    u8 unk_9E[6];
    u8 unk_A4;
    u8 unk_A5[11];

    Shot() {
        vtable = data_ov002_020f3a8c;
    }
    ~Shot();
};

typedef struct {
    u8 unk_00[0x84];
    Vec3 pos;
} Node;

typedef struct {
    u8 unk_00[0x105];
    u8 level;
} Stat;

typedef struct {
    /* 0x000 */ u8 unk_00[0x20];
    /* 0x020 */ Node *node;
    /* 0x024 */ u8 unk_24[0xA8];
    /* 0x0CC */ Stat *stat;
    /* 0x0D0 */ u8 unk_D0[0x48];
    /* 0x118 */ u8 kind;
    /* 0x119 */ u8 unk_119[0x4B];
    /* 0x164 */ u8 side;
    /* 0x165 */ u8 unk_165[0x47];
    /* 0x1AC */ u16 job;
} Unit;

typedef struct {
    u8 unk_00[4];
    u8 id;
    u8 unk_05[0x7B];
} Slot;

typedef struct {
    u8 unk_00[0x28];
    void *table;
    u8 unk_2C[0xE4];
    Unit *units[0x101];
    Slot slots[12];
} Battle;

typedef struct {
    u8 unk_00[4];
    Unit *unit;
} Task;

typedef struct {
    u8 id;
    u8 unk_01;
    u8 type;
    u8 arg;
} Command;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Record;

extern "C" {
extern Battle *data_020bd660;
extern u16 data_ov002_020eff08[][4];
u16 func_020012fc(s32 x, s32 z);
Record *func_ov002_020d9558(void *table, s32 arg1, s32 arg2, s32 arg3, u8 arg4);
void func_ov002_020d5678(Shot *shot, u8 id, u16 angle, s32 arg3, s32 effect, s32 aim);
s32 func_ov002_020d6efc(Shot *shot, s32 id, s32 aim);
void func_ov002_020d6eac(Shot *shot, Vec3 *pos);
void func_ov002_020d6fb4(Shot *shot, s32 arg1, s8 arg2);

static inline void Shot_SetKind(Shot *shot, u8 kind) {
    shot->kind = kind;
    if (shot->kind == 3) {
        shot->timer = 0x14;
    }
    if (shot->kind == 2) {
        shot->timer = 0x60;
    } else if (shot->kind == 0) {
        shot->timer = 0x60;
    } else if (shot->kind == 5) {
        shot->timer = 0x60;
    } else if (shot->kind == 6) {
        shot->timer = 0x60;
    } else if (shot->kind == 7) {
        shot->timer = 0x50;
    } else if (shot->kind == 8) {
        shot->timer = 0x2F;
    } else if (shot->kind == 9) {
        shot->timer = 0x50;
    } else {
        shot->timer = 0x40;
    }
}

static inline u8 Unit_GetLevel(Unit *unit) {
    u8 level = 0;

    if (unit->stat != 0 && unit->stat->level != 0) {
        level = unit->stat->level - 1;
    }
    return level;
}

static inline Battle **Battle_GetInstance(void) {
    Battle **battle = &data_020bd660;
    return battle;
}

int func_ov002_020c2108(Task *self, Command *command) {
    int index = 0;
    int count = 1;
    int i;

    if ((command->type & 0xF) == 1) {
        index = 3;
        count = 3;
    } else if ((command->type & 0xF) == 2) {
        index = 2;
        count = 3;
    } else if ((command->type & 0xF) == 3) {
        index = 4;
        count = 4;
    }
    for (i = 0; i < count; i++) {
        if ((command->type & 0xF0) == 0x70 && (*Battle_GetInstance())->slots[command->id].id == 0) {
            continue;
        }
        Battle **mgr = Battle_GetInstance();
        Shot *shot   = new Shot;
        s32 aim;
        s32 target = self->unit->kind;
        Node *from = self->unit->node;
        Node *to   = (*mgr)->units[target - 1]->node;
        u16 dir    = func_020012fc(from->pos.x - to->pos.x, -(from->pos.z - to->pos.z));
        int offset = data_ov002_020eff08[index][i];
        aim        = 1;
        u8 effect;
        Record *record;

        if ((command->type & 0xF0) == 0x10) {
            record = func_ov002_020d9558((*mgr)->table, 1, 1, 0, 0);
            effect = 0x1F;
        } else {
            if ((command->type & 0xF0) == 0x60) {
                aim = 0;
            }
            record = func_ov002_020d9558((*Battle_GetInstance())->table, 0, self->unit->job, Unit_GetLevel(self->unit), 0);
            effect = command->arg;
        }
        u16 angle = dir + offset;
        func_ov002_020d5678(shot, self->unit->side, angle, record->unk_08, effect, aim);
        func_ov002_020d6efc(shot, target, aim);
        if ((command->type & 0xF0) == 0x80) {
            Shot_SetKind(shot, 2);
        } else if ((command->type & 0xF0) == 0x10) {
            Shot_SetKind(shot, 0);
        } else if ((command->type & 0xF0) == 0x20) {
            Shot_SetKind(shot, 7);
        } else if ((command->type & 0xF0) == 0x50) {
            Shot_SetKind(shot, 5);
        } else if ((command->type & 0xF0) == 0x70) {
            Shot_SetKind(shot, 8);
            if ((*mgr)->slots[command->id].id != 0) {
                func_ov002_020d6efc(shot, (*mgr)->slots[command->id].id, aim);
            }
        } else if ((command->type & 0xF0) == 0x40) {
            Vec3 pos;

            Shot_SetKind(shot, 6);
            shot->velocity = 0x33;
            shot->accel    = 0x400;
            Node *node     = self->unit->node;
            pos.x          = node->pos.x;
            pos.y          = node->pos.y;
            pos.z          = node->pos.z;
            pos.y += 2048.0f;
            func_ov002_020d6eac(shot, &pos);
            shot->unk_A4 = 1;
        } else if ((command->type & 0xF0) == 0x60) {
            Shot_SetKind(shot, 6);
            shot->velocity = 0xCC;
            shot->accel    = 0x199;
            func_ov002_020d6eac(shot, &self->unit->node->pos);
            shot->unk_A4 = 1;
        } else {
            record = func_ov002_020d9558((*mgr)->table, 1, 1, 0, 0);
            func_ov002_020d6fb4(shot, record->unk_08, 0x1C);
        }
        shot->unk_9D = command->id;
        shot->unk_9C = 0;
    }
    return 1;
}
}
