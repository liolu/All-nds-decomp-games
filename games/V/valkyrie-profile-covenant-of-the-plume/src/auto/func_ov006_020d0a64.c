/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0xE5];
    /* 0xE5 */ u8 active;
} Unit;

/* Battle field. */
typedef struct Field {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Unit *units[0xE2];
    /* 0x3C4 */ int side;
    /* 0x3C8 */ int unk_3C8;
    /* 0x3CC */ int chapter;
    /* 0x3D0 */ u8 unk_3D0[0x4E];
    /* 0x41E */ u8 phase;
    /* 0x41F */ u8 unk_41F[2];
    /* 0x421 */ u8 turn;
    /* 0x422 */ u8 unk_422;
    /* 0x423 */ u8 unk_423[4];
    /* 0x427 */ u8 unk_427;
    /* 0x428 */ u8 unk_428[7];
    /* 0x42F */ u8 tutorial;
    /* 0x430 */ u8 unk_430[0xB];
    /* 0x43B */ u8 unk_43B;
    /* 0x43C */ u8 unk_43C[2];
    /* 0x43E */ u8 unk_43E;
} Field;

typedef struct Save {
    /* 0x000 */ u8 unk_000[0xDD4];
    /* 0xDD4 */ u8 round;
} Save;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0x40A];
    /* 0x40A */ u8 seen[2];
} Game;

typedef struct Party {
    /* 0x000 */ u8 unk_000[0x24E];
    /* 0x24E */ u8 unk_24E;
    /* 0x24F */ u8 unk_24F[2];
    /* 0x251 */ u8 unk_251;
} Party;

extern Save data_020bbc00;
extern Game data_020bcc00;
extern Party data_020bd3a8;

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return self->units[id - 1];
}

static inline int Field_HasUnit(Field *self, u8 first, u8 last) {
    u8 id;
    int found = 0;

    for (id = first; id <= last; id++) {
        Unit *unit = Field_GetUnit(self, id);
        if (unit != NULL && unit->active) {
            found = 1;
            break;
        }
    }
    return found;
}

/* Starts the tutorial message that belongs to the current phase, once each. */
void func_ov006_020d0a64(Field *self) {
    Game *game   = &data_020bcc00;
    Party *party = &data_020bd3a8;

    if ((s32) data_020bbc00.round <= 1) {
        if (self->chapter == 2) {
            if (!(game->seen[0] & 1) && self->phase == 0xE) {
                self->tutorial = 1;
                game->seen[0] |= 1;
                return;
            }
            if (!(game->seen[0] & 2) && self->phase == 0x17 && Field_HasUnit(self, 9, 0x18)) {
                self->tutorial = 2;
                game->seen[0] |= 2;
                return;
            }
            if (!(game->seen[0] & 4) && self->side == 0 && self->phase == 0x75) {
                self->tutorial = 3;
                game->seen[0] |= 4;
                return;
            }
            if (!(game->seen[0] & 8) && self->unk_422 != 0 && (self->phase == 0x4C || self->phase == 0x5C)) {
                self->tutorial = 4;
                game->seen[0] |= 8;
                return;
            }
            if (!(game->seen[0] & 0x10)) {
                if (self->phase == 0x1E && Field_HasUnit(self, 1, 4)) {
                    self->tutorial = 5;
                    self->unk_43E  = 1;
                    game->seen[0] |= 0x10;
                    return;
                }
                if (self->unk_427 == 1 && (self->phase == 0x4C || self->phase == 0x5C)) {
                    self->tutorial = 6;
                    game->seen[0] |= 0x10;
                    return;
                }
            }
            if (!(game->seen[0] & 0x20) && self->turn == 3 && self->phase == 0xE) {
                self->tutorial = 7;
                game->seen[0] |= 0x20;
                return;
            }
        }
        if (self->chapter == 3) {
            if (!(game->seen[0] & 0x40) && self->phase == 0xE) {
                self->tutorial = 1;
                game->seen[0] |= 0x40;
                return;
            }
            if (!(game->seen[0] & 0x80)) {
                if (self->side == 0 && self->unk_43B != 0 && self->phase == 0x4C && party->unk_24E == 1 &&
                    party->unk_251 != 0) {
                    self->tutorial = 2;
                    game->seen[0] |= 0x80;
                    return;
                }
                if (self->unk_427 == 1 && (self->phase == 0x4C || self->phase == 0x5C)) {
                    self->tutorial = 3;
                    game->seen[0] |= 0x80;
                    return;
                }
            }
        }
        if (self->chapter == 4) {
            if (!(game->seen[1] & 1) && self->phase == 0x4B) {
                self->tutorial = 1;
                game->seen[1] |= 1;
                return;
            }
        }
        if (self->chapter == 5) {
            if (!(game->seen[1] & 2) && self->phase == 5) {
                self->tutorial = 1;
                game->seen[1] |= 2;
                return;
            }
            if (!(game->seen[1] & 4) && self->phase == 0xE) {
                self->tutorial = 2;
                game->seen[1] |= 4;
                return;
            }
        }
    } else if (self->chapter == 4) {
        if (!(game->seen[1] & 1) && self->phase == 0x4B) {
            self->tutorial = 2;
            game->seen[1] |= 1;
            return;
        }
    }
}
