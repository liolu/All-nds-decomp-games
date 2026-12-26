/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020ca6c4 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x84];
    Vec3 pos;
    u8 unk_90[0x30];
    s32 unk_C0;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0x104];
    u32 unk_128;
    u32 unk_12C;
    u8 unk_130[0x3C];
    u16 flags;      /* 0x16C */
    u16 conditions; /* 0x16E */
} Unit;

typedef struct {
    u8 unk_00[0x10];
    Unit *unit;
    u8 unk_14[0x6C];
} Slot;

typedef struct {
    u8 unk_00[0xC];
    u8 busy;
} Window;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Script;

typedef struct {
    u8 unk_00[0x28];
    void *files; /* 0x28 */
    u8 unk_2C[0x24];
    Window *window; /* 0x50 */
    void *sounds;   /* 0x54 */
    u8 unk_58[0xA6];
    u16 timer;    /* 0xFE */
    s32 mode;     /* 0x100 */
    s32 nextMode; /* 0x104 */
    s32 state;    /* 0x108 */
    u8 unk_10C[0x161];
    u8 partyCount; /* 0x26D */
    u8 enemyCount; /* 0x26E */
    u8 unk_26F[0x25];
    Slot party[5];   /* 0x294 */
    Slot enemies[5]; /* 0x514 */
    u8 unk_794[0x4E0];
    Script *script; /* 0xC74 */
    u8 unk_C78[0x28];
    u16 hits; /* 0xCA0 */
    u8 unk_CA2[2];
    u8 side; /* 0xCA4 */
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Game;

extern "C" {
extern Game data_020bcc00;
extern Battle *data_020bd660;
extern const u8 data_ov002_020f05e0[];
extern const u8 data_ov002_020f072c[];
void *func_0204e330(s32 size);
s32 func_ov002_020d9758(void *files, s32 arg1);
void func_ov002_020cd3a4(Battle *battle, s32 arg1, s32 arg2);
int func_ov002_020d4460(Unit *self, int kind);
void func_ov002_020d4590(Unit *self, s32 kind);
void func_ov002_020ce6b0(void *effect);
void func_ov002_020ce884(void *effect, s32 kind, s32 arg2, s32 arg3, s32 arg4);
void func_ov002_020cf5b4(void *effect, Vec3 *pos, s32 arg2);
void func_ov002_020dee8c(Unit *self, s32 *pos, s32 arg2);
void func_ov002_020cb39c(Battle *battle, s32 value, s32 *pos, s32 arg3, s32 arg4);
void func_ov002_020e9fbc(void *sounds, s32 arg1, s32 arg2);
void func_ov002_020def04(Unit *self, s32 value);
void func_ov002_020df46c(Window *window, s32 arg1, s32 arg2, s32 arg3);
void func_ov002_020d4dbc(Unit *self);
void func_ov002_020d98d4(void *files, u8 arg1);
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

static inline int Unit_HasFlag(Unit *self, int flag) {
    return (self->flags & flag) ? 1 : 0;
}

static inline int Unit_TakeCondition(Unit *self, int flag) {
    int had = self->conditions & flag;

    self->conditions &= ~flag;
    return had ? 1 : 0;
}

void func_ov002_020ca6c4(Battle *self) {
    int i;
    u32 damage;
    Unit *unit;
    int side;
    int count;

    side  = self->side;
    count = side == 0 ? self->enemyCount : self->partyCount;

    switch (self->state) {
        case 0x4D: {
            Battle *const *battle = &data_020bd660;

            func_ov002_020cd3a4(*battle, func_ov002_020d9758((*battle)->files, 0x10), 0x10);
            (*battle)->window->busy = 1;
            self->hits              = 0;
            self->side              = 0;
            self->state             = 0x4F;
            break;
        }
        case 0x4E:
            if (side == 1) {
                data_020bcc00.battle->window->busy = 0;
                self->timer                        = self->hits != 0 ? 0x50 : 8;
                self->state                        = 0x51;
            } else {
                self->state = 0x4F;
            }
            break;
        case 0x4F:
            if (self->script->unk_01 != 0) {
                return;
            }
            for (i = 0; i < count; i++) {
                unit = (side == 1 ? self->party : self->enemies)[i].unit;

                unit->model->unk_C0 = 0x88;
                if (Unit_HasFlag(unit, 0x80) != 1) {
                    int active;

                    if (side == 1) {
                        u16 v            = unit->conditions;
                        active           = (v & 0x20) ? 1 : 0;
                        damage           = unit->unk_12C * 10 / 100;
                        unit->conditions = v & ~0x20;
                    } else {
                        active = func_ov002_020d4460(unit, 8);
                        damage = unit->unk_128 / 2;
                        func_ov002_020d4590(unit, 8);
                    }
                    if (active == 1 && damage > 1) {
                        Model *model   = unit->model;
                        Effect *effect = new Effect;
                        Vec3 pos;
                        s32 screen[2];

                        func_ov002_020ce884(effect, 0x10, 1, 0, 1);
                        pos.x = model->pos.x;
                        pos.y = model->pos.y;
                        pos.z = model->pos.z;
                        func_ov002_020cf5b4(effect, &pos, -0x1000);
                        func_ov002_020dee8c(unit, screen, 0);
                        func_ov002_020cb39c(self, damage, screen, 0, 2);
                        func_ov002_020e9fbc(data_020bcc00.battle->sounds, 0x11, 0);
                        func_ov002_020def04(unit, damage);
                        self->hits++;
                        break;
                    }
                }
            }
            if (i == count) {
                self->side  = 1;
                self->state = 0x4E;
                return;
            }
            self->timer = 0;
            if (self->hits == 1) {
                func_ov002_020df46c(data_020bcc00.battle->window, 2, 1, 0x14);
            }
            self->state = 0x50;
            break;
        case 0x50:
            if (self->timer > 8) {
                for (int j = 0; j < count; j++) {
                    func_ov002_020d4dbc((side == 1 ? self->party : self->enemies)[j].unit);
                }
                self->state = 0x4E;
            } else {
                self->timer++;
            }
            break;
        case 0x51:
            if (self->timer == 0) {
                int k;
                const u8 *p;
                Battle *const *pm;
                s32 mode;

                p  = data_ov002_020f072c;
                pm = &data_020bd660;
                for (k = 0; k < 5; k++, p++) {
                    func_ov002_020d98d4((*pm)->files, *p);
                }
                mode           = self->nextMode;
                self->nextMode = self->mode;
                self->mode     = mode;
                self->state    = data_ov002_020f05e0[(u8) mode];
                self->timer    = 0;
            } else {
                self->timer--;
            }
            break;
    }
}
}
