/* compiler: 2.0/sp2p2 */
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
    /* 0x004 */ u32 flags;
    /* 0x008 */ u8 unk_008[0x5E];
    /* 0x066 */ u16 state; /* bit 0 = out */
    /* 0x068 */ u8 unk_068[0x84];
    /* 0x0EC */ u8 range;
    /* 0x0ED */ u8 unk_0ED[0x19];
    /* 0x106 */ u8 large;
    /* 0x107 */ u8 unk_107[9];
    /* 0x110 */ u8 kind;
    /* 0x111 */ u8 side;
    /* 0x112 */ u8 unk_112[3];
    /* 0x115 */ u8 facing; /* 1-based */
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118;
    /* 0x119 */ u8 seen[0x15];
    /* 0x12E */ u8 reach;
    /* 0x12F */ u8 unk_12F[0x15];
    /* 0x144 */ u8 slot;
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
    /* 0x000 */ Field *field;
    /* 0x004 */ s32 current;
    /* 0x008 */ s32 unk_008;
    /* 0x00C */ s16 *order;
    /* 0x010 */ u8 x;
    /* 0x011 */ u8 y;
    /* 0x014 */ s32 dir;
    /* 0x018 */ s32 unk_018;
    /* 0x01C */ s32 unk_01C;
    /* 0x020 */ s32 target;
    /* 0x024 */ s32 unk_024;
    /* 0x028 */ u8 found[0x110];
    /* 0x138 */ s32 count;
    /* 0x13C */ s32 unk_13C[2];
    /* 0x144 */ s32 unk_144;
} Btl;

typedef struct Map {
    /* 0x00 */ u8 unk_00[0xFA];
    /* 0xFA */ u8 width;
    /* 0xFB */ u8 height;
} Map;

typedef struct Battle {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ Map *map;
} Battle;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
} Game;

extern Game data_020bcc00;
extern s32 data_ov006_020efcc8; /* width of the move map */

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

static inline Cell *GetCell(Field *field, s32 x, s32 y) {
    return &field->cells[y * field->width + x];
}

static inline s32 GetHeight(Field *field, s32 x, s32 y) {
    return field->cells[y * field->width + x].height;
}

static inline u8 GetMoveKind(Unit *unit, s32 x, s32 y) {
    return unit->moves[y * data_ov006_020efcc8 + x].kind;
}

/* straight line from (tx, ty) to (x, y): 1 when nothing blocks it */
static inline s32 Sign(s32 v) {
    if (v >= 0) {
        return 1;
    }
    return -1;
}

s32 func_ov006_020e55cc(Btl *btl, s32 x, s32 y, s32 tx, s32 ty) {
    Cell *cell;
    Map *map;
    s32 flat;
    Cell *next;
    s32 width;
    s32 base;
    s32 inc;
    s32 dy;
    s32 limit;
    s32 sx;
    s32 height;
    s32 sy;
    s32 dx;
    Field *field;
    if (x < 0) {
        return 0;
    }
    if (y < 0) {
        return 0;
    }
    map    = data_020bcc00.battle->map;
    width  = map->width;
    height = map->height;
    if (x >= width) {
        return 0;
    }
    if (y >= height) {
        return 0;
    }
    if (x == tx && y == ty) {
        return 1;
    }

    if (GetMoveKind(GetUnit(btl->field, btl->current), x, y) < 2) {
        return 0;
    }
    cell = GetCell(btl->field, tx, ty);
    base = GetHeight(btl->field, x, y);
    if (cell->walkable[0] == 0 && cell->walkable[1] == 0) {
        return 0;
    }
    if (Abs(cell->height - base) > 0x1000) {
        return 0;
    }
    dx = x - tx;
    sx = Sign(dx);
    dy = y - ty;
    sy = Sign(dy);
    if (dx < 0) {
        dx = -dx;
    }
    if (dy < 0) {
        dy = -dy;
    }
    if (dx >= dy) {
        flat = 1;
    } else {
        flat = 0;
    }
    if (flat) {
        inc   = dy * 2;
        limit = dx * 2;
    } else {
        limit = dy * 2;
        inc   = dx * 2;
        dx    = dy;
    }
    for (;;) {
        if (flat) {
            tx += sx;
            dx += inc;
            if (dx >= limit) {
                dx -= limit;
                ty += sy;
            }
        } else {
            ty += sy;
            dx += inc;
            if (dx >= limit) {
                dx -= limit;
                tx += sx;
            }
        }
        if (tx == x && ty == y) {
            return 1;
        }
        if (tx < 0 || tx >= width || ty < 0 || ty >= height) {
            break;
        }
        cell = GetCell(btl->field, tx, ty);
        if (cell->walkable[0] == 0 && cell->walkable[1] == 0) {
            break;
        }
        if (Abs(cell->height - base) > 0x1000) {
            break;
        }
    }
    return 0;
}
