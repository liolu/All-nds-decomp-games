/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c0000 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" void *func_0204e330(size_t);

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

extern "C" {
extern int data_0209f6b4[];
extern int data_ov002_020f35cc[];
extern int data_ov002_020f360c[];
extern int data_ov002_020f3a18[];
extern int data_ov002_020f3a58[];
extern void func_ov002_020eae68(void *);
}

struct Sprite {
    void *vtable;
    s32 unk_04[8];

    Sprite() {
        func_ov002_020eae68(this);
    }
    ~Sprite();
};

struct Listener {
    void *vtable;

    Listener() {
        vtable = data_0209f6b4;
    }
    ~Listener();
};

struct Actor : public Sprite, public Listener {
    s32 unk_28[0x20];
    s32 unk_A8;
    s32 unk_AC;
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
    u8 unk_BC;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_BF;
    s32 unk_C0;
    u8 unk_C4;
    u8 unk_C5;
    u8 unk_C6;
    u8 unk_C7;
    u8 unk_C8;
    u8 unk_C9;
    u8 unk_CA;
    u8 unk_CB;
    s32 unk_CC;

    Actor() {
        Sprite::vtable   = data_ov002_020f35cc;
        Listener::vtable = data_ov002_020f360c;
        unk_A8           = 0;
        unk_B0           = 0;
        unk_B4           = 0;
        unk_B8           = 0;
        unk_BD           = 1;
        unk_BE           = 0;
        unk_BF           = 0;
        unk_C0           = 0;
        unk_C4           = 0;
        unk_C5           = 0;
        unk_C6           = 0;
        unk_C7           = 0;
        unk_C8           = 0;
        unk_CA           = 0;
        unk_CB           = 0;
    }
    ~Actor();
};

struct Effect : public Actor {
    s32 unk_D0[4];
    u16 unk_E0;
    u8 unk_E2[0x16];

    Effect() {
        Sprite::vtable   = data_ov002_020f3a18;
        Listener::vtable = data_ov002_020f3a58;
    }
    ~Effect();
};

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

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
} Unit;

typedef struct {
    u8 unk_00[0x110];
    Unit *units[1];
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

extern "C" {
extern Battle *data_020bd660;
extern u16 data_ov002_020eff08[][4];
Unit *func_ov002_020cb1d4(Battle *battle, int kind, int side);
s32 func_020012fc(s32 x, s32 z);
void func_ov002_020d5240(Effect *effect, Unit *target, u8 side, u8 arg, u16 angle, u16 offset, int flag, u8 level);

static inline u8 Unit_GetLevel(Unit *unit) {
    u8 level = 0;

    if (unit->stat != 0 && unit->stat->level != 0) {
        level = unit->stat->level - 1;
    }
    return level;
}

int func_ov002_020c0000(Task *self, Command *command) {
    int index = 0;
    int count = 1;
    int i;

    if (command->type == 1) {
        index = 1;
        count = 2;
    } else if (command->type == 2) {
        index = 2;
        count = 3;
    }
    for (i = 0; i < count; i++) {
        Unit *target = func_ov002_020cb1d4(data_020bd660, 3, self->unit->side);

        if (target != 0) {
            Effect *effect = new Effect;
            u16 offset     = data_ov002_020eff08[index][i];
            Node *from     = self->unit->node;
            Node *to       = data_020bd660->units[self->unit->kind - 1]->node;
            s32 dir        = func_020012fc(from->pos.x - to->pos.x, -(from->pos.z - to->pos.z));
            u16 angle      = dir + offset;

            func_ov002_020d5240(effect, target, self->unit->side, command->arg, angle, offset, 1, Unit_GetLevel(self->unit));
            effect->unk_E0 = command->id;
        }
    }
    return 1;
}
}
