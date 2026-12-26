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
    /* 0x01C */ s32 aim;
    /* 0x020 */ s32 target;
    /* 0x024 */ s32 unk_024;
    /* 0x028 */ u8 found[0x110];
    /* 0x138 */ s32 count;
    /* 0x13C */ s32 unk_13C[7];
    /* 0x158 */ s16 *foes;
    /* 0x15C */ s16 *friends;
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

extern Battle *data_020bd660;
extern s32 data_ov006_020efcc8; /* width of the move map */

void func_ov006_020e383c(Btl *btl, s32 arg1);
s32 func_ov006_020e5f80(Btl *btl, s32 side, s32 x, s32 y);
s32 func_ov006_020e6558(Btl *btl, s32 arg1, s32 arg2);
s32 func_ov006_020e6834(Btl *btl, s32 arg1, s32 arg2);
s32 func_ov006_020e7d1c(Btl *btl);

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

/* Moves away: towards the free quarter of the map, or to the most expensive cell that can be reached. */
void func_ov006_020e4498(Btl *btl) {
    s32 right;
    s32 most;
    s32 pick;
    Map *map;
    s32 left;
    s32 id;
    s32 i;
    s32 bestX;
    s32 right_2;
    Move *move_2;
    s32 bestY;
    s32 top;
    s32 bottom;
    s32 best;
    s32 y;
    s32 posX;
    Unit *unit;
    s32 i_2;
    Move *move;
    Map *map_2;
    s32 range_2;
    s32 posY;
    s32 dx;
    s32 corner;
    s32 left_2;
    s32 dy;
    s32 top_2;
    s32 bottom_2;
    s16 *friends;
    Stat *stat;
    s32 best_2;
    s32 x_2;
    s32 x;
    s32 y_3;
    s32 range;
    s32 y_2;
    s32 cost;
    s16 *foes;
    Move *move_3;
    unit = GetUnit(btl->field, btl->current);
    stat = unit->stat;

    if (func_ov006_020e7d1c(btl) > 0) {
        btl->aim = btl->found[0];
        func_ov006_020e383c(btl, 0);
        return;
    }
    corner = -1;
    {
        foes = btl->foes;

        for (i = 0; i < 4; i++) {
            if (foes[i] == 0) {
                corner = i;
                break;
            }
        }
    }
    if (corner < 0) {
        friends = btl->friends;
        most    = 0;
        pick    = 0;

        for (i_2 = 0; i_2 < 4; i_2++) {
            if (friends[i_2] > most) {
                most = friends[i_2];
                pick = i_2;
            }
        }
        if (most > 0) {
            corner = pick;
        }
    }
    if (corner < 0) {
        btl->aim = func_ov006_020e6834(btl, -2, 0);
        func_ov006_020e383c(btl, 0);
        return;
    }
    {
        range = stat->range;

        switch (corner) {
            case 0:
                right  = btl->x;
                bottom = btl->y;
                left   = right - range;
                top    = bottom - range;
                break;
            case 1:
                left   = btl->x;
                bottom = btl->y;
                right  = left + range;
                top    = bottom - range;
                break;
            case 2:
                right  = btl->x;
                top    = btl->y;
                left   = right - range;
                bottom = top + range;
                break;
            case 3:
                left   = btl->x;
                top    = btl->y;
                right  = left + range;
                bottom = top + range;
                break;
        }
        if (left < 0) {
            left = 0;
        }
        if (right < 0) {
            right = 0;
        }
        if (top < 0) {
            top = 0;
        }
        if (bottom < 0) {
            bottom = 0;
        }
        map = data_020bd660->map;
        if (left >= map->width) {
            left = map->width - 1;
        }
        if (right >= map->width) {
            right = map->width - 1;
        }
        if (top >= map->height) {
            top = map->height - 1;
        }
        if (bottom >= map->height) {
            bottom = map->height - 1;
        }
        bestX = 0;
        bestY = 0;
        best  = 0;
        for (; left < right; left++) {

            for (y = top; y < bottom; y++) {

                if (btl->x == left && btl->y == y) {
                    continue;
                }
                dx = btl->x - left;
                dy = btl->y - y;
                if (dx < 0) {
                    dx *= -1;
                }
                if (dy < 0) {
                    dy *= -1;
                }
                move = &unit->moves[y * data_ov006_020efcc8 + left];
                if (move->kind < 2) {
                    continue;
                }
                cost = move->cost;
                if (cost < best) {
                    continue;
                }
                if (dx < bestX && dy < bestY) {
                    continue;
                }
                bestX = dx;
                bestY = dy;
                best  = cost;
                posX  = left;
                posY  = y;
            }
        }
        if (best != 0) {
            btl->x = posX;
            btl->y = posY;
            return;
        }
    }
    {
        id = func_ov006_020e6558(btl, -1, 1);

        if (id >= 0) {
            btl->aim = id;
            func_ov006_020e383c(btl, 0);
            return;
        }
    }
    {
        range_2  = stat->range;
        left_2   = btl->x - range_2;
        top_2    = btl->y - range_2;
        right_2  = btl->x + range_2;
        bottom_2 = btl->y + range_2;

        if (left_2 < 0) {
            left_2 = 0;
        }
        if (top_2 < 0) {
            top_2 = 0;
        }
        map_2 = data_020bd660->map;
        if (right_2 >= map_2->width) {
            right_2 = map_2->width - 1;
        }
        if (bottom_2 >= map_2->height) {
            bottom_2 = map_2->height - 1;
        }
        best_2 = 0;
        for (y_2 = top_2; y_2 <= bottom_2; y_2++) {

            for (x = left_2; x <= right_2; x++) {

                if (btl->x == x && btl->y == y_2) {
                    continue;
                }
                move_2 = &unit->moves[y_2 * data_ov006_020efcc8 + x];
                if (move_2->kind < 2) {
                    continue;
                }
                if (func_ov006_020e5f80(btl, 0, x, y_2) != 0) {
                    continue;
                }
                if (best_2 <= move_2->cost) {
                    best_2 = move_2->cost;
                    btl->x = x;
                    btl->y = y_2;
                }
            }
        }
        if (best_2 != 0) {
            return;
        }
        for (y_3 = top_2; y_3 <= bottom_2; y_3++) {

            for (x_2 = left_2; x_2 <= right_2; x_2++) {

                if (btl->x == x_2 && btl->y == y_3) {
                    continue;
                }
                move_3 = &unit->moves[y_3 * data_ov006_020efcc8 + x_2];
                if (move_3->kind < 2) {
                    continue;
                }
                if (func_ov006_020e5f80(btl, 1, x_2, y_3) != 0) {
                    continue;
                }
                if (best_2 <= move_3->cost) {
                    best_2 = move_3->cost;
                    btl->x = x_2;
                    btl->y = y_3;
                }
            }
        }
    }
}
