/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
} Pos;

typedef struct {
    /* 0x000 */ u8 unk_000[0x66];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_068[0xA8];
    /* 0x110 */ u8 job;
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 team;
    /* 0x113 */ u8 unk_113[2];
    /* 0x115 */ u8 dir;
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
} Stat;

typedef struct {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x1C];
    /* 0x64 */ Pos *cells;
    /* 0x68 */ s32 cell_count;
    /* 0x6C */ u8 unk_6C[0x79];
    /* 0xE5 */ u8 in_range;
    /* 0xE6 */ u8 targeted;
} Unit;

typedef struct {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u8 id;
    /* 0x07 */ u8 dir;
    /* 0x08 */ u8 x;
    /* 0x09 */ u8 y;
    /* 0x0A */ u8 unk_0A[6];
} Target;

typedef struct {
    /* 0x00 */ u8 unk_00[0xBD];
    /* 0xBD */ s8 unk_BD;
} Stat2;

typedef struct {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0xE4];
    /* 0x180 */ Target targets[16];
    /* 0x280 */ s32 target_index;
    /* 0x284 */ s32 target_count;
    /* 0x288 */ u8 unk_288[0xF0];
    /* 0x378 */ Unit *unit;
    /* 0x37C */ Stat2 *stat;
    /* 0x380 */ u8 unk_380[0x18];
    /* 0x398 */ u8 x;
    /* 0x399 */ u8 y;
    /* 0x39A */ u8 unk_39A[0x2A];
    /* 0x3C4 */ s32 turn;
} Field;

void func_ov006_020c9460(Unit *unit);

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return self->units[id - 1];
}

static inline Pos *Unit_GetCells(Unit *unit) {
    return unit->cells;
}

static inline s32 Unit_GetCellCount(Unit *unit) {
    return unit->cell_count;
}

static inline u8 Stat_GetX(Stat *stat) {
    return stat->x;
}

static inline u8 Stat_GetY(Stat *stat) {
    return stat->y;
}

static inline Stat *Unit_GetStat(Unit *unit) {
    return unit->stat;
}

static inline s32 Stat_HasState(Stat *stat, u16 mask) {
    return stat->state & mask;
}

void func_ov006_020c26a0(Field *self) {
    u8 x;
    u8 y;
    u8 i;
    s32 found;
    s32 found2;
    Unit *unit;
    Stat *stat;
    s32 n;
    Pos *p;
    s32 j;
    Pos *q;
    s32 k;
    u8 tx;
    u8 ty;
    Target *target;
    s32 team;
    s32 cell_count;
    Pos *cells;
    s32 ranged;

    func_ov006_020c9460(self->unit);
    team               = self->turn == 0 ? 1 : 2;
    x                  = self->x;
    y                  = self->y;
    cells              = Unit_GetCells(self->unit);
    cell_count         = Unit_GetCellCount(self->unit);
    ranged             = self->stat->unk_BD != 0 ? 1 : 0;
    self->target_count = 0;
    for (i = 1; i <= 24; i++) {
        unit = Field_GetUnit(self, i);
        if (unit != NULL) {
            stat = Unit_GetStat(unit);
            if (team != stat->team && !(Stat_HasState(stat, 1))) {
                if (!ranged && !(Stat_HasState(stat, 0x1EC)) && !(stat->job == 7 && Stat_HasState(stat, 0x10))) {
                    found = 0;
                    p     = unit->cells;
                    n     = unit->cell_count;
                    for (j = 0; j < n; j++, p++) {
                        if (p->x == x && p->y == y) {
                            found = 1;
                            break;
                        }
                    }
                    if (found) {
                        unit->in_range = 1;
                    } else {
                        unit->in_range = 0;
                    }
                }
                tx     = Stat_GetX(stat);
                q      = cells;
                found2 = 0;
                ty     = Stat_GetY(stat);
                for (k = 0; k < cell_count; k++, q++) {
                    if (q->x == tx && q->y == ty) {
                        found2 = 1;
                        break;
                    }
                }
                if (!found2) {
                    unit->targeted = 0;
                } else {

                    unit->targeted = 1;
                    target         = &self->targets[self->target_count];
                    target->id     = i;
                    target->x      = tx;
                    target->y      = ty;
                    target->dir    = stat->dir;
                    self->target_count++;
                }
            }
        }
    }
}
