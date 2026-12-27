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
    /* 0x004 */ u32 flags; /* bit 31 = side */
    /* 0x008 */ u8 unk_008[0x5E];
    /* 0x066 */ u16 state; /* bit 0 = out */
    /* 0x068 */ u8 unk_068[0x62];
    /* 0x0CA */ s8 unk_0CA;
    /* 0x0CB */ u8 unk_0CB[0x21];
    /* 0x0EC */ u8 range;
    /* 0x0ED */ u8 unk_0ED[2];
    /* 0x0EF */ u8 reachMax;
    /* 0x0F0 */ u8 unk_0F0[2];
    /* 0x0F2 */ u8 reachMin;
    /* 0x0F3 */ u8 unk_0F3[0x13];
    /* 0x106 */ u8 large;
    /* 0x107 */ u8 unk_107[0xE];
    /* 0x115 */ u8 facing; /* 1-based */
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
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
    /* 0x018 */ s32 cost;
    /* 0x01C */ s32 foe;
    /* 0x020 */ s32 target;
    /* 0x024 */ u8 unk_024[0x120];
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

extern s32 data_ov006_020efcc8; /* width of the move map */

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline Cell *GetCell(Field *field, s32 x, s32 y) {
    return &field->cells[y * field->width + x];
}

static inline s32 IsOccupied(Btl *btl, Stat *stat, s32 x, s32 y) {
    if (stat->state & 1) {
        return 0;
    }
    if (stat->large != 0) {
        return 0;
    }
    return GetCell(btl->field, x, y)->occupied;
}

typedef struct Turns {
    s16 v[4][4];
} Turns;

extern const Turns data_ov006_020edd28;
extern const Turns data_ov006_020edd48;

typedef struct Step {
    s8 x;
    s8 y;
} Step;

extern Battle *data_020bd660;
extern const Step data_ov006_020ed288[4];

s32 func_ov006_020e55cc(Btl *btl, s32 x, s32 y, s32 tx, s32 ty);

static inline s32 HasReachBonus(Stat *stat) {
    if (stat->state & 1) {
        return 0;
    }
    return stat->unk_0CA != 0 ? 1 : 0;
}

/* look for a free cell around the target, on the given side; 1 when one is found */
s32 func_ov006_020e49f0(Btl *btl, s32 foe, s32 side, s32 far) {
    s32 both;
    const Step *front;
    const Step *left;
    const Step *right;
    s32 lo;
    s32 bx;
    s32 hi;
    s32 bx2;
    s32 facing;
    Unit *unit;
    s32 d;
    s32 px;
    s32 py;
    s32 x;
    s32 ax;
    s32 y;
    s32 ay;
    s32 by;
    s32 px2;
    s32 py2;
    s32 ax2;
    s32 ay2;
    s32 by2;
    Map *map;
    Stat *stat;
    Stat *target;

    unit   = GetUnit(btl->field, btl->current);
    stat   = unit->stat;
    target = GetUnit(btl->field, foe)->stat;
    facing = target->facing - 1;
    {
        Turns dirs  = data_ov006_020edd28;
        Turns turns = data_ov006_020edd48;

        lo = stat->reachMin + 1;
        hi = stat->reachMax;
        if (lo > hi) {
            hi = lo;
        }
        if (HasReachBonus(stat)) {
            hi += 2;
        }
        both = 0;
        if (side >= 4) {
            side &= 3;
            both = 1;
        }
        front = &data_ov006_020ed288[dirs.v[facing][side]];
        switch (side) {
            case 0:
                left  = &data_ov006_020ed288[dirs.v[facing][1]];
                right = &data_ov006_020ed288[dirs.v[facing][2]];
                break;
            case 1:
                left  = &data_ov006_020ed288[dirs.v[facing][0]];
                right = &data_ov006_020ed288[dirs.v[facing][3]];
                break;
            case 2:
                left  = &data_ov006_020ed288[dirs.v[facing][0]];
                right = &data_ov006_020ed288[dirs.v[facing][3]];
                break;
            case 3:
                left  = &data_ov006_020ed288[dirs.v[facing][1]];
                right = &data_ov006_020ed288[dirs.v[facing][2]];
                break;
        }
        if (far == 0) {
            for (d = lo; d <= hi; d++) {
                x = target->x + front->x * d;
                y = target->y + front->y * d;
                if (func_ov006_020e55cc(btl, x, y, target->x, target->y) == 0) {
                    continue;
                }
                if (btl->x == x && btl->y == y) {
                    btl->dir  = turns.v[facing][side];
                    btl->cost = 0;
                } else {
                    if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, x, y)) {
                        continue;
                    }
                    btl->x    = x;
                    btl->y    = y;
                    btl->dir  = turns.v[facing][side];
                    btl->cost = unit->moves[y * data_ov006_020efcc8 + x].cost;
                }
                return 1;
            }
            if (hi == lo) {
                return 0;
            }
            if (both) {
                Battle *const *mgr = &data_020bd660;

                for (; lo <= hi; lo++) {
                    px = front->x * lo;
                    px += target->x;
                    py = front->y * lo;
                    py += target->y;
                    ax = px + left->x * lo;
                    bx = px + right->x * lo;
                    ay = py + left->y * lo;
                    by = py + right->y * lo;
                    if (ay == by) {
                        if (py < 0) {
                            continue;
                        }
                        map = (*mgr)->map;
                        if (py >= map->height) {
                            continue;
                        }
                        if (ax < 0) {
                            ax = 0;
                        }
                        if (bx < 0) {
                            bx = 0;
                        }
                        if (ax >= map->width) {
                            ax = map->width - 1;
                        }
                        if (bx >= map->width) {
                            bx = map->width - 1;
                        }
                        if (ax > bx) {
                            s32 tmp = ax;

                            ax = bx;
                            bx = tmp;
                        }
                        for (; ax <= bx; ax++) {
                            if (func_ov006_020e55cc(btl, ax, py, target->x, target->y) == 0) {
                                continue;
                            }
                            if (btl->x == ax && btl->y == py) {
                                btl->dir  = turns.v[facing][side];
                                btl->cost = 0;
                            } else {
                                if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, px, py)) {
                                    continue;
                                }
                                btl->x    = ax;
                                btl->y    = py;
                                btl->dir  = turns.v[facing][side];
                                btl->cost = unit->moves[py * data_ov006_020efcc8 + ax].cost;
                            }
                            return 1;
                        }
                    } else {
                        if (px < 0) {
                            continue;
                        }
                        map = (*mgr)->map;
                        if (px >= map->width) {
                            continue;
                        }
                        if (ay < 0) {
                            ay = 0;
                        }
                        if (by < 0) {
                            by = 0;
                        }
                        if (ay >= map->height) {
                            ay = map->height - 1;
                        }
                        if (by >= map->height) {
                            by = map->height - 1;
                        }
                        if (ay > by) {
                            s32 tmp = ay;

                            ay = by;
                            by = tmp;
                        }
                        for (; ay <= by; ay++) {
                            if (func_ov006_020e55cc(btl, px, ay, target->x, target->y) == 0) {
                                continue;
                            }
                            if (btl->x == px && btl->y == ay) {
                                btl->dir  = turns.v[facing][side];
                                btl->cost = 0;
                            } else {
                                if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, px, py)) {
                                    continue;
                                }
                                btl->x    = px;
                                btl->y    = ay;
                                btl->dir  = turns.v[facing][side];
                                btl->cost = unit->moves[ay * data_ov006_020efcc8 + px].cost;
                            }
                            return 1;
                        }
                    }
                }
            }
        } else {
            for (d = hi; d >= lo; d--) {
                x = target->x + front->x * d;
                y = target->y + front->y * d;
                if (func_ov006_020e55cc(btl, x, y, target->x, target->y) == 0) {
                    continue;
                }
                if (btl->x == x && btl->y == y) {
                    btl->dir  = turns.v[facing][side];
                    btl->cost = 0;
                } else {
                    if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, x, y)) {
                        continue;
                    }
                    btl->x    = x;
                    btl->y    = y;
                    btl->dir  = turns.v[facing][side];
                    btl->cost = unit->moves[y * data_ov006_020efcc8 + x].cost;
                }
                return 1;
            }
            if (hi == lo) {
                return 0;
            }
            if (both) {
                Battle *const *mgr = &data_020bd660;

                for (; hi >= lo; hi--) {
                    px2 = front->x * hi;
                    px2 += target->x;
                    py2 = front->y * hi;
                    py2 += target->y;
                    ax2 = px2 + left->x * hi;
                    bx2 = px2 + right->x * hi;
                    ay2 = py2 + left->y * hi;
                    by2 = py2 + right->y * hi;
                    if (ay2 == by2) {
                        if (py2 < 0) {
                            continue;
                        }
                        map = (*mgr)->map;
                        if (py2 >= map->height) {
                            continue;
                        }
                        if (ax2 < 0) {
                            ax2 = 0;
                        }
                        if (bx2 < 0) {
                            bx2 = 0;
                        }
                        if (ax2 >= map->width) {
                            ax2 = map->width - 1;
                        }
                        if (bx2 >= map->width) {
                            bx2 = map->width - 1;
                        }
                        if (ax2 > bx2) {
                            s32 tmp = ax2;

                            ax2 = bx2;
                            bx2 = tmp;
                        }
                        for (; ax2 <= bx2; ax2++) {
                            if (func_ov006_020e55cc(btl, ax2, py2, target->x, target->y) == 0) {
                                continue;
                            }
                            if (btl->x == ax2 && btl->y == py2) {
                                btl->dir  = turns.v[facing][side];
                                btl->cost = 0;
                            } else {
                                if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, px2, py2)) {
                                    continue;
                                }
                                btl->x    = ax2;
                                btl->y    = py2;
                                btl->dir  = turns.v[facing][side];
                                btl->cost = unit->moves[py2 * data_ov006_020efcc8 + ax2].cost;
                            }
                            return 1;
                        }
                    } else {
                        if (px2 < 0) {
                            continue;
                        }
                        map = (*mgr)->map;
                        if (px2 >= map->width) {
                            continue;
                        }
                        if (ay2 < 0) {
                            ay2 = 0;
                        }
                        if (by2 < 0) {
                            by2 = 0;
                        }
                        if (ay2 >= map->height) {
                            ay2 = map->height - 1;
                        }
                        if (by2 >= map->height) {
                            by2 = map->height - 1;
                        }
                        if (ay2 > by2) {
                            ay2 = by2;
                            by2 = ax2;
                        }
                        for (; ay2 <= by2; ay2++) {
                            if (func_ov006_020e55cc(btl, px2, ay2, target->x, target->y) == 0) {
                                continue;
                            }
                            if (btl->x == px2 && btl->y == ay2) {
                                btl->dir  = turns.v[facing][side];
                                btl->cost = 0;
                            } else {
                                if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, px2, py2)) {
                                    continue;
                                }
                                btl->x    = px2;
                                btl->y    = ay2;
                                btl->dir  = turns.v[facing][side];
                                btl->cost = unit->moves[ay2 * data_ov006_020efcc8 + px2].cost;
                            }
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
