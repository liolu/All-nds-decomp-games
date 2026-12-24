/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Object {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0C();
    virtual void slot_10();
    virtual void slot_14();
    virtual void slot_18();
    virtual void slot_1C();
    virtual void slot_20();
    virtual void slot_24();
    virtual void slot_28();
    virtual void slot_2C();
    virtual void slot_30();
    virtual void slot_34();
    virtual void slot_38();
    virtual void slot_3C();
    virtual void slot_40();
    virtual void play(int arg1, u16 id, int arg3);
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

struct Spawner {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0C();
    virtual void slot_10();
    virtual void slot_14();
    virtual void slot_18();
    virtual void destroy(int arg1);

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
};

extern "C" {
extern Game data_020bcc00;
extern u16 data_020b8258;

typedef struct {
    u8 kind;
    u8 second;
    u8 end;
    u8 unk_03;
} Timing;

extern const Timing data_ov002_020f1754[];
extern void *data_020b8260;
int func_ov002_020cb1d4(Battle *battle, int arg1, u8 target);
void *func_0204e330(int size);
Hit *func_ov002_020dd13c(Hit *self);
void func_ov002_020dd2d8(Hit *self, int slot, u8 owner, u8 target, int second);
void func_ov002_020dd1a4(Hit *self, int slot, u8 kind, int arg3, u8 owner, u8 target);

static inline Hit *Hit_New(void) {
    Hit *hit = (Hit *) func_0204e330(sizeof(Hit));

    if (hit != NULL) {
        func_ov002_020dd13c(hit);
    }
    return hit;
}

/* Creates the next hit of the attack when a slot is free. */
static inline void Spawner_Spawn(Spawner *self) {
    int slot = func_ov002_020cb1d4(data_020bcc00.battle, 4, self->target);
    Hit *hit;

    if (slot != 0) {
        hit = Hit_New();
        if (self->single == 1) {
            int second = 0;

            if (self->count != 0) {
                second = 1;
            }
            func_ov002_020dd2d8(hit, slot, self->owner, self->target, second);
        } else {
            func_ov002_020dd1a4(hit, slot, self->kind, 1, self->owner, self->target);
        }
        hit->target = self->target;
        self->count++;
    }
}

static inline void Spawner_AddTime(Spawner *self, u16 time) {
    if (self->timer >= 255) {
        self->timer = 255;
    } else {
        self->timer += time;
    }
}

void func_ov002_020dcfcc(Spawner *self) {
    if (self->unk_1C == 0 && self->timer > data_ov002_020f1754[self->index].second) {
        Spawner_Spawn(self);
        self->unk_1C = 1;
    }
    if (self->timer >= data_ov002_020f1754[self->index].end) {
        self->unk_1B = 1;
    }
    if (self->timer > data_ov002_020f1754[self->index].end + 16) {
        self->destroy(0);
        return;
    }
    Spawner_AddTime(self, data_020b8258);
}
}
