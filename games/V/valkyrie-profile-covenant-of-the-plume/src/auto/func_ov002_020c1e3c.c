/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0x10];
    int unk_40;
    int unk_44;
    int unk_48[4];
    int unk_58;
} Model;

typedef struct {
    int unk_00[6];
    int side;
    int unk_1C;
    Model *model;
    u8 unk_24[0x148];
    u16 flags;
} Unit;

typedef struct {
    int unk_00[0x12];
    void *unk_48;
    int unk_4C[0x31];
    Unit *units[24];
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle;
} Game;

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

extern Game data_020bcc00;
void func_ov002_020db37c(void *effects, int side, Effect *effect, u8 slot, u8 owner);

static inline void Box_Set(Box *box, s8 x0, s8 y0, u8 x1, u8 y1) {
    box->x0 = x0;
    box->y0 = y0;
    box->x1 = x1;
    box->y1 = y1;
}

static inline s32 Unit_IsOut(Unit *unit) {
    return (unit->flags & 0x80) ? 1 : 0;
}

void func_ov002_020c1e3c(u8 slot, int owner) {
    void *effects;
    Unit *unit;
    Effect effect;
    Battle *battle;

    battle  = data_020bcc00.battle;
    unit    = battle->units[owner - 1];
    effects = battle->unk_48;
    if (unit != NULL && !Unit_IsOut(unit)) {
        Model *model = unit->model;

        effect.x      = model->unk_40;
        effect.y      = model->unk_44;
        effect.scaleX = 0x1000;
        effect.scaleY = 0x1000;
        effect.unk_10 = unit->model->unk_58;
        effect.box.x0 = -16;
        effect.box.y0 = -16;
        effect.box.x1 = effect.box.y1 = 32;
        func_ov002_020db37c(effects, unit->side == 1 ? 2 : 1, &effect, slot, 0);
    }
}
