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
    s8 x0;
    s8 y0;
    u8 x1;
    u8 y1;
} Box;

typedef struct {
    int x;
    int y;
    int scaleX;
    int scaleY;
    int unk_10;
    Box box;
} Effect;

extern Battle *data_020bd660;
extern const u8 data_ov002_020f1764[][6];
extern const u8 data_ov002_020f1788[][6];
void func_ov002_020cf438(Hit *self);
void func_ov002_020cb2d0(Battle *battle, u8 slot);
void func_ov002_020db354(void *effects, int side, Effect *effect, u8 slot, u8 owner);
void func_ov002_020e9f94(void *sounds, u8 id, int arg2);

typedef struct {
    int x;
    int y;
} Pair;

static inline void Box_Set(Box *box, s8 x0, s8 y0, u8 x1, u8 y1) {
    box->x0 = x0;
    box->y0 = y0;
    box->x1 = x1;
    box->y1 = y1;
}

static inline void Effect_SetPos(Effect *effect, int x, int y) {
    effect->x = x;
    effect->y = y;
}

static inline void Effect_SetScale(Effect *effect, int x, int y) {
    effect->scaleX = x;
    effect->scaleY = y;
}

static inline int Timer_Add(u8 timer, u16 time) {
    if (timer >= 255) {
        return 255;
    }
    return timer + time;
}

void func_ov002_020dd568(Hit *self) {
    void *effects;
    Unit *unit;
    Effect effect;
    Battle *const *battle;
    u8 frame;

    func_ov002_020cf438(self);
    if (self->unk_3C == 1) {
        func_ov002_020cb2d0(data_020bcc00.battle, self->unk_91);
        return;
    }
    self->timer = Timer_Add(self->timer, data_020b8258);
    frame       = data_ov002_020f1764[self->index][self->step];
    if (frame == 0) {
        return;
    }
    if (self->unk_A1 != 0) {
        return;
    }
    if (self->timer < frame) {
        return;
    }
    battle  = &data_020bd660;
    unit    = (*battle)->units[self->owner - 1];
    effects = (*battle)->unk_48;
    if (unit != NULL) {
        Model *model = unit->model;

        effect.x      = model->unk_40;
        effect.y      = model->unk_44;
        effect.scaleX = 0x1000;
        effect.scaleY = 0x1000;
        effect.unk_10 = unit->model->unk_58;
        Box_Set(&effect.box, -16, -48, 32, 80);
        func_ov002_020db354(effects, unit->side == 1 ? 2 : 1, &effect, self->unk_91, self->owner);
    }
    if (data_ov002_020f1788[self->index][0] > self->step) {
        func_ov002_020e9f94((*battle)->unk_54, data_ov002_020f1788[self->index][1], 13);
    }
    self->step++;
}
