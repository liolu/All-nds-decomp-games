/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos8 {
    u8 x;
    u8 y;
} Pos8;

typedef struct Stat {
    /* 0x000 */ u8 unk_000[0x144];
    /* 0x144 */ u8 unk_144;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
} Unit;

typedef struct Panel {
    /* 0x000 */ u8 unk_000[0x2CC];
    /* 0x2CC */ u8 unk_2CC;
    /* 0x2CD */ u8 unk_2CD[2];
    /* 0x2CF */ u8 state;
    /* 0x2D0 */ u8 unk_2D0[2];
    /* 0x2D2 */ u8 unk_2D2;
} Panel;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Unit *units[32];
    /* 0x0BC */ Panel *panel;
    /* 0x0C0 */ u8 unk_0C0[0x7C];
    /* 0x13C */ int width;
    /* 0x140 */ int height;
    /* 0x144 */ u8 *unitIds;
} Field;

static inline Unit *Field_GetUnit(Field *field, int id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline void Panel_Show(Panel *panel, u8 value) {
    panel->unk_2D2 = 0;
    panel->unk_2CC = value;
    panel->state   = 3;
}

static inline void Field_ShowUnit(Field *self, int id) {
    if (id != 0) {
        Unit *unit = Field_GetUnit(self, id);

        if (unit != NULL) {
            Panel_Show(self->panel, unit->stat->unk_144);
            return;
        }
    }
    self->panel->state = 1;
}

void func_ov006_020c5630(Field *self, const Pos8 *cell) {
    int id = (self->unitIds + self->width * cell->y)[cell->x];

    if (id != 0) {
        Field_ShowUnit(self, id);
    } else {
        self->panel->state = 2;
    }
}
