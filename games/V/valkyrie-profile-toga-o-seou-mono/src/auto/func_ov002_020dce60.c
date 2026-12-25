/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Object Object;

typedef struct {
    void *unk_00[7];
    void (*destroy)(void *self, int arg1);
    void *unk_20[9];
    void (*play)(void *self, int arg1, u16 id, int arg3);
} VTable;

struct Object {
    VTable *vtable;
};

typedef struct {
    int unk_00[0x10];
    int unk_40;
    int unk_44;
    int unk_48[4];
    int unk_58;
    int unk_5C[10];
    int x;
    int y;
    int z;
    int unk_90[5];
    int direction;
} Model;

typedef struct {
    int unk_00[6];
    int side;
    int unk_1C;
    Model *model;
} Unit;

typedef struct {
    int unk_00[10];
    void *unk_28;
    int unk_2C[7];
    void *unk_48;
    int unk_4C[2];
    void *unk_54;
    int unk_58[0x2E];
    Unit *units[24];
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle;
} Game;

typedef struct {
    int unk_00[12];
    Object *unk_30;
    int unk_34[2];
    u8 unk_3C;
    u8 unk_3D[0x53];
    u8 timer;
    u8 unk_91;
    u8 target;
    u8 unk_93;
    int unk_94;
    Unit *unit;
    u8 kind;
    u8 index;
    u8 step;
    u8 owner;
    u8 unk_A0;
    u8 unk_A1;
} Hit;

typedef struct {
    VTable *vtable;
    int unk_04[4];
    u8 unk_14;
    u8 timer;
    u8 index;
    u8 target;
    u8 single;
    u8 count;
    u8 kind;
    u8 unk_1B;
    u8 unk_1C;
    u8 owner;
    u8 unk_1E;
} Spawner;

extern Game data_020bcc00;
extern u16 data_020b8258;

typedef struct {
    u8 kind;
    u8 second;
    u8 end;
    u8 unk_03;
} Timing;

extern const Timing data_ov002_020f172c[];
extern void *data_020b8260;
int func_ov002_020cb1ac(Battle *battle, int arg1, u8 target);
void *func_0204e330(int size);
Hit *func_ov002_020dd114(Hit *self);
void func_ov002_020dd2b0(Hit *self, int slot, u8 owner, u8 target, int second);
void func_ov002_020dd17c(Hit *self, int slot, u8 kind, int arg3, u8 owner, u8 target);

static inline Hit *Hit_New(void) {
    Hit *hit = (Hit *) func_0204e330(sizeof(Hit));

    if (hit != NULL) {
        func_ov002_020dd114(hit);
    }
    return hit;
}

/* Creates the next hit of the attack when a slot is free. */
static inline void Spawner_Spawn(Spawner *self) {
    int slot = func_ov002_020cb1ac(data_020bcc00.battle, 4, self->target);
    Hit *hit;

    if (slot != 0) {
        hit = Hit_New();
        if (self->single == 1) {
            int second = 0;

            if (self->count != 0) {
                second = 1;
            }
            func_ov002_020dd2b0(hit, slot, self->owner, self->target, second);
        } else {
            func_ov002_020dd17c(hit, slot, self->kind, 1, self->owner, self->target);
        }
        hit->target = self->target;
        self->count++;
    }
}

void func_0204ffe4(void *list, void *object);

static inline u8 Timing_Find(u8 kind) {
    int i;

    for (i = 0; i < 6; i++) {
        if (kind == data_ov002_020f172c[i].kind) {
            break;
        }
    }
    return i;
}

void func_ov002_020dce60(Spawner *self, u8 owner, u8 target, u8 kind, u8 arg4) {
    int i;

    for (i = 0; i < 6; i++) {
        if (kind == data_ov002_020f172c[i].kind) {
            break;
        }
    }
    if (i == 6) {
        i    = 0;
        kind = 12;
    }
    self->index = i;
    func_0204ffe4(data_020b8260, self);
    self->target = target;
    self->owner  = owner;
    self->kind   = kind;
    self->unk_1E = arg4;
    self->unk_1C = self->unk_1B = self->timer = 0;
    if (self->kind == 16) {
        self->single = 1;
    }
    Spawner_Spawn(self);
}
