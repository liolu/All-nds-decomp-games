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

typedef struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
} Game;

extern Game data_020bcc00;

s32 func_ov006_020e4110(Btl *btl, s32 *x, s32 *y, s32 targetX, s32 targetY);
s32 func_ov006_020e42c0(Btl *btl, s32 *x, s32 *y, s32 targetX, s32 targetY);
s32 func_ov006_020e49f0(Btl *btl, s32 foe, s32 side, s32 far);

static inline s32 Abs(s32 v) {
    if (v < 0) {
        v *= -1;
    }
    return v;
}

static inline s32 Dist(s32 x0, s32 y0, s32 x1, s32 y1) {
    s32 dx = x0 - x1;
    s32 dy = y0 - y1;

    if (dx < 0) {
        dx *= -1;
    }
    if (dy < 0) {
        dy *= -1;
    }
    return dx + dy;
}

/* choose the cell where the unit goes to reach its target; 1 when it can attack from there */
s32 func_ov006_020e383c(Btl *btl, s32 mode) {
    s32 x;
    s32 y;
    s32 dx;
    s32 x0;
    s32 x1;
    s32 y1;
    s32 bestX;
    s32 cost;
    s32 bestY;
    Stat *target;
    s32 tx;
    s32 ty;
    s32 ex;
    s32 bestNear;
    s32 bestFar;
    s32 best;
    s32 cy;
    s32 near;
    s32 cx;
    s32 far;
    s32 dy;
    s32 n;
    s32 i;
    Move *move;
    Unit *unit;
    s32 range;
    Stat *stat;
    Map *map;
    s32 r;
    s32 ey;

    if (btl->foe < 0) {
        u8 i;

        for (i = 1; i <= 4; i++) {
            if (GetUnit(btl->field, i) != NULL) {
                btl->foe = i;
            }
        }
    }
    if (btl->foe < 0) {
        return 0;
    }
    unit = GetUnit(btl->field, btl->current);
    stat = unit->stat;
    if ((s32) stat->range <= 0) {
        return 0;
    }
    if (mode == 1) {
        btl->target = btl->foe;
        if (func_ov006_020e49f0(btl, btl->foe, 0, btl->unk_144) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 1, btl->unk_144) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 2, btl->unk_144) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 3, btl->unk_144) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x10, btl->unk_144) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x11, btl->unk_144) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x12, btl->unk_144) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x13, btl->unk_144) != 0) {
            return 1;
        }
        btl->target = -1;
    }
    if (mode == 2) {
        btl->target = btl->foe;
        if (func_ov006_020e49f0(btl, btl->foe, 0, 0) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 1, 0) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 2, 0) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x10, 0) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x11, 0) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x12, 0) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 3, 0) != 0) {
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->foe, 0x13, 0) != 0) {
            return 1;
        }
        btl->target = -1;
    }
    x      = stat->x;
    y      = stat->y;
    target = GetUnit(btl->field, btl->foe)->stat;
    tx     = target->x;
    ty     = target->y;
    {
        s32 dx = tx - btl->x;
        s32 dy = ty - btl->y;

        if (dx < 0) {
            dx *= -1;
        }
        if (dy < 0) {
            dy *= -1;
        }

        if (dy == 0) {
            r = func_ov006_020e4110(btl, &x, &y, tx, ty);
        } else if (dx == 0) {
            r = func_ov006_020e42c0(btl, &x, &y, tx, ty);
        } else if (dx < dy) {
            r = func_ov006_020e4110(btl, &x, &y, tx, ty);
            r |= func_ov006_020e42c0(btl, &x, &y, tx, ty);
        } else {
            r = func_ov006_020e42c0(btl, &x, &y, tx, ty);
            r |= func_ov006_020e4110(btl, &x, &y, tx, ty);
        }
    }
    if (r == 0) {
        btl->x = x;
        btl->y = y;
        return 0;
    }
    {
        range = stat->range;
        best  = 1;
        x0    = btl->x - range;
        x1    = btl->x + range;
        cy    = btl->y - range;
        y1    = btl->y + range;
        if (x0 < 0) {
            x0 = 0;
        }
        if (cy < 0) {
            cy = 0;
        }
        map = data_020bcc00.battle->map;
        if (x1 >= map->width) {
            x1 = map->width - 1;
        }
        if (y1 >= map->height) {
            y1 = map->height - 1;
        }
        bestNear = 9999;
        bestFar  = 9999;
        for (; cy <= y1; cy++) {
            for (cx = x0; cx <= x1; cx++) {
                if (cx == btl->x && cy == btl->y) {
                    continue;
                }
                if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, cx, cy)) {
                    continue;
                }
                move = &unit->moves[cy * data_ov006_020efcc8 + cx];
                if (move->kind < 2) {
                    continue;
                }
                near = Dist(cx, cy, tx, ty);
                far  = Dist(cx, cy, btl->x, btl->y);
                cost = move->cost;
                if (best < cost) {
                    bestNear = near;
                    bestFar  = far;
                    best     = cost;
                    bestX    = cx;
                    bestY    = cy;
                } else if (best == cost) {
                    if (bestFar < far) {
                        bestNear = near;
                        bestFar  = far;
                        best     = cost;
                        bestX    = cx;
                        bestY    = cy;
                    } else if (bestFar == far) {
                        if (bestNear > near) {
                            bestNear = near;
                            bestFar  = far;
                            best     = cost;
                            bestX    = cx;
                            bestY    = cy;
                        }
                    }
                }
            }
        }
        if (bestNear < 9999) {
            btl->x = bestX;
            btl->y = bestY;
            return 0;
        }
    }
    {
        ex = target->x;
        ey = target->y;
        dx = ex - btl->x;
        dy = ey - btl->y;
        n  = dx;
        if (n < 0) {
            n *= -1;
        }
        if (dy >= 0) {
            if (n < dy) {
                n = dy;
            }
        } else {
            if (n < -dy) {
                n = -dy;
            }
        }
        for (i = n; i > 0; i--) {
            s32 px = btl->x + dx * i / n;
            s32 py = btl->y + dy * i / n;

            if ((stat->flags & 0x80000000) && IsOccupied(btl, stat, px, py)) {
                continue;
            }
            if (unit->moves[py * data_ov006_020efcc8 + px].kind >= 2) {
                btl->x = px;
                btl->y = py;
                ex -= px;
                ey -= py;
                if (ex < 0) {
                    btl->dir = 3;
                } else if (ex > 0) {
                    btl->dir = 1;
                } else if (ey < 0) {
                    btl->dir = 2;
                } else if (ey > 0) {
                    btl->dir = 0;
                }
                return 0;
            }
        }
    }
    return 0;
}
