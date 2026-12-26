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
    /* 0x018 */ s32 cost;
    /* 0x01C */ s32 aim;
    /* 0x020 */ s32 target;
    /* 0x024 */ s32 unk_024;
    /* 0x028 */ u8 found[0x110];
    /* 0x138 */ s32 count;
    /* 0x13C */ s32 unk_13C;
    /* 0x140 */ s32 side;
    /* 0x144 */ s32 reach;
} Btl;

s32 func_ov006_020e49f0(Btl *btl, s32 id, s32 side, s32 reach);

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

static inline s32 Distance(s32 x, s32 y, s32 x2, s32 y2) {
    s32 dx = x - x2;
    s32 dy = y - y2;

    if (dx < 0) {
        dx *= -1;
    }
    if (dy < 0) {
        dy *= -1;
    }
    return dx + dy;
}

/* Looks for a cell next to the aimed unit: the nearest (0), in order (1, 2, 3) or the farthest from it. */
s32 func_ov006_020e30ec(Btl *btl, s32 mode) {
    s32 best;
    s32 found;
    s32 found_3;
    s32 x;
    Unit *unit;
    s32 fromX;
    s32 i_2;
    s32 y;
    s32 dir;
    s32 fromY;
    s32 i_4;
    s32 x_2;
    s32 i;
    s32 distance_2;
    s32 best_2;
    s32 distance;
    s32 best_3;
    s32 i_5;
    s32 i_3;
    s32 y_2;
    s32 i_6;
    s32 found_2;
    s32 dir_2;
    s32 found_4;
    s32 best_4;
    if (btl->aim < 0) {
        return 0;
    }
    if (mode == 0) {

        {
            best  = 10000;
            found = -1;

            for (i = 0; i < 4; i++) {
                if (func_ov006_020e49f0(btl, btl->aim, i, btl->reach) != 0 && best > btl->cost) {
                    x     = btl->x;
                    y     = btl->y;
                    dir   = btl->dir;
                    best  = btl->cost;
                    found = i;
                }
            }
            if (found >= 0) {
                btl->side = found;
                btl->x    = x;
                btl->y    = y;
                btl->dir  = dir;
                return 1;
            }
        }
        {
            best_2  = 10000;
            found_2 = -1;

            for (i_2 = 0; i_2 < 4; i_2++) {
                if (func_ov006_020e49f0(btl, btl->aim, i_2 | 0x10, btl->reach) != 0 && best_2 > btl->cost) {
                    x       = btl->x;
                    y       = btl->y;
                    dir     = btl->dir;
                    best_2  = btl->cost;
                    found_2 = i_2;
                }
            }
            if (found_2 < 0) {
                return 0;
            }
            btl->side = found_2;
            btl->x    = x;
            btl->y    = y;
            btl->dir  = dir;
            return 1;
        }
    } else if (mode == 1) {

        for (i_3 = 0; i_3 < 4; i_3++) {
            if (func_ov006_020e49f0(btl, btl->aim, i_3, btl->reach) != 0) {
                btl->side = i_3;
                return 1;
            }
        }
        for (i_3 = 0; i_3 < 4; i_3++) {
            if (func_ov006_020e49f0(btl, btl->aim, i_3 | 0x10, btl->reach) != 0) {
                btl->side = i_3;
                return 1;
            }
        }
        return 0;
    }
    if (mode == 2) {

        for (i_4 = 3; i_4 >= 0; i_4--) {
            if (func_ov006_020e49f0(btl, btl->aim, i_4, btl->reach) != 0) {
                btl->side = i_4;
                return 1;
            }
        }
        for (i_4 = 3; i_4 >= 0; i_4--) {
            if (func_ov006_020e49f0(btl, btl->aim, i_4 | 0x10, btl->reach) != 0) {
                btl->side = i_4;
                return 1;
            }
        }
    }
    if (mode == 3) {
        if (func_ov006_020e49f0(btl, btl->aim, 1, btl->reach) != 0) {
            btl->side = 1;
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->aim, 2, btl->reach) != 0) {
            btl->side = 2;
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->aim, 0, btl->reach) != 0) {
            btl->side = 0;
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->aim, 3, btl->reach) != 0) {
            btl->side = 3;
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->aim, 0x11, btl->reach) != 0) {
            btl->side = 1;
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->aim, 0x12, btl->reach) != 0) {
            btl->side = 2;
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->aim, 0x10, btl->reach) != 0) {
            btl->side = 0;
            return 1;
        }
        if (func_ov006_020e49f0(btl, btl->aim, 0x13, btl->reach) != 0) {
            btl->side = 3;
            return 1;
        }
    }
    {
        unit  = GetUnit(btl->field, btl->aim);
        fromX = unit->stat->x;
        fromY = unit->stat->y;

        {
            best_3  = -1;
            found_3 = -1;

            for (i_5 = 0; i_5 < 4; i_5++) {
                if (func_ov006_020e49f0(btl, btl->aim, i_5 | 0x10, btl->reach) != 0) {
                    distance = Distance(btl->x, btl->y, fromX, fromY);

                    if (best_3 < distance) {
                        dir_2   = btl->dir;
                        x_2     = btl->x;
                        y_2     = btl->y;
                        best_3  = distance;
                        found_3 = i_5;
                    }
                }
            }
            if (found_3 >= 0) {
                btl->side = found_3;
                btl->x    = x_2;
                btl->y    = y_2;
                btl->dir  = dir_2;
                return 1;
            }
        }
        {
            best_4  = -1;
            found_4 = -1;

            for (i_6 = 0; i_6 < 4; i_6++) {
                if (func_ov006_020e49f0(btl, btl->aim, i_6, btl->reach) != 0) {
                    distance_2 = Distance(btl->x, btl->y, fromX, fromY);

                    if (best_4 < distance_2) {
                        dir_2   = btl->dir;
                        x_2     = btl->x;
                        y_2     = btl->y;
                        best_4  = distance_2;
                        found_4 = i_6;
                    }
                }
            }
            if (found_4 < 0) {
                return 0;
            }
            btl->side = found_4;
            btl->x    = x_2;
            btl->y    = y_2;
            btl->dir  = dir_2;
            return 1;
        }
    }
}
