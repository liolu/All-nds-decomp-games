/* compiler: 2.0/sp2p2 -flag no-opt_common_subs -flag no-opt_propagation */
#include "m2c.h"

typedef struct Cell {
    /* 0x00 */ s32 height;
    /* 0x04 */ u8 unk_04[8];
    /* 0x0C */ u8 walkable[2]; /* [1] = large units */
    /* 0x0E */ u8 unk_0E;
    /* 0x0F */ u8 occupied;
} Cell;

typedef struct Stat {
    /* 0x000 */ s32 unk_000;
    /* 0x004 */ u32 flags; /* bit 31 = side */
    /* 0x008 */ u8 unk_008[0x5E];
    /* 0x066 */ u16 state; /* bit 0 = out */
    /* 0x068 */ u8 unk_068[0x9E];
    /* 0x106 */ u8 large;
} Stat;

typedef struct Move {
    /* 0x00 */ u8 cost;
    /* 0x01 */ u8 kind;
} Move;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ Move *moves;
} Unit;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0x98];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ s32 unk_138;
    /* 0x13C */ s32 width;
} Field;

typedef struct Btl {
    /* 0x00 */ Field *field;
    /* 0x04 */ s32 current;
} Btl;

extern s32 data_ov006_020efcc8; /* width of the move map */

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline s32 Abs(s32 v) {
    if (v < 0) {
        v *= -1;
    }
    return v;
}

static inline Cell *GetCell(Field *field, s32 x, s32 y) {
    return &field->cells[y * field->width + x];
}

static inline s32 IsOccupied(Field *field, Stat *stat, s32 x, s32 y) {
    if (stat->state & 1) {
        return 0;
    }
    if (stat->large != 0) {
        return 0;
    }
    return GetCell(field, x, y)->occupied;
}

static inline s32 GetHeight(Field *field, s32 x, s32 y) {
    u32 index = y * field->width + x;

    return field->cells[index].height;
}

static inline s32 IsSteep(s32 diff, u8 large) {
    s32 limit = large == 0 ? 0x1000 : 0x4000;

    return diff > limit;
}

static inline s32 IsBlocked(Field *field, Stat *stat, s32 fromX, s32 fromY, s32 x, s32 y) {
    s32 diff = Abs(GetHeight(field, fromX, fromY) - GetHeight(field, x, y));
    u8 large = stat->large;

    if (IsSteep(diff, large)) {
        return 1;
    }
    return field->cells[y * field->width + x].walkable[large] == 0;
}

static inline s32 GetMoveKind(Unit *unit, s32 x, s32 y) {
    u32 index = y * data_ov006_020efcc8 + x;

    return unit->moves[index].kind;
}

/* walk from *y towards target; returns 0 and the last cell where the unit can stop, or -1 */
s32 func_ov006_020e42c0(Btl *btl, s32 *x, s32 *y, s32 targetX, s32 targetY) {
    Stat *stat;
    s32 count;
    s32 last;
    s32 prev;
    s32 i;
    u8 kind;
    s32 row;
    Unit *unit;
    s32 pos;
    s32 step;
    s32 col;
    Field *field;

    field = btl->field;
    unit  = GetUnit(field, btl->current);
    stat  = unit->stat;
    pos   = *y;
    count = targetY - pos;
    step  = count != 0 ? 1 : 0;
    if (count < 0) {
        step = -1;
        count *= -1;
    }
    if (count == 0) {
        return -1;
    }
    last = -1;
    i    = 0;
    if (i < count) {
        row = pos * data_ov006_020efcc8;
        do {
            prev = pos;
            pos += step;
            row += data_ov006_020efcc8 * step;
            if ((stat->flags & 0x80000000) && IsOccupied(field, stat, *x, pos)) {
                continue;
            }
            col = *x;
            if (IsBlocked(field, stat, col, prev, col, pos)) {
                return -1;
            }
            kind = unit->moves[col + row].kind;
            if (kind >= 1 && kind >= 2) {
                last = pos;
            }
        } while (++i < count);
    }
    if (last < 0) {
        return -1;
    }
    *y = last;
    return 0;
}
