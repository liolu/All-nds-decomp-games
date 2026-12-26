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

typedef struct {
    s32 v[4];
} Dirs;

typedef struct {
    s8 x;
    s8 y;
} Step;

extern const Dirs data_ov006_020edce8;
extern const Step data_ov006_020ed288[4];

u32 func_0204ee7c(void);
s32 func_ov006_020e6558(Btl *btl, s32 arg1, s32 arg2);
s32 func_ov006_020e30ec(Btl *btl, s32 arg1);
void func_ov006_020e383c(Btl *btl, s32 arg1);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

/* move to a random reachable cell around the unit */
void func_ov006_020e3610(Btl *btl) {
    Unit *unit = GetUnit(btl->field, btl->current);
    s32 range  = unit->stat->range;

    if (range <= 0) {
        return;
    }
    if (*btl->order == 2) {
        btl->unk_01C = func_ov006_020e6558(btl, -1, 2);
        btl->unk_144 = 0;
        if (func_ov006_020e30ec(btl, 0) != 0) {
            return;
        }
        func_ov006_020e383c(btl, 0);
        return;
    }
    range = func_0204ee7c() % range + 1;
    {
        Dirs dirs = data_ov006_020edce8;
        s32 i;

        for (i = 0; i < 4; i++) {
            s32 k   = func_0204ee7c() & 3;
            s32 tmp = dirs.v[i];

            dirs.v[i] = dirs.v[k];
            dirs.v[k] = tmp;
        }
        btl->dir = -1;
        for (i = 0; i < 4; i++) {
            s32 dx;
            s32 ny;
            s32 nx;
            Battle *battle;
            Map *map;
            s32 dy;
            s32 sx;
            s32 sy;
            s32 y;
            s32 dir;
            s32 x;
            s32 j;

            x      = btl->x;
            y      = btl->y;
            battle = data_020bcc00.battle;
            dir    = dirs.v[i];
            dx     = data_ov006_020ed288[dir].x;
            dy     = data_ov006_020ed288[dir].y;
            sx     = -dx;
            sy     = -dy;
            dx *= range;
            dy *= range;
            if (x + dx < 0) {
                dx = -x;
            }
            if (y + dy < 0) {
                dy = -y;
            }
            map = battle->map;
            if (x + dx >= map->width) {
                dx = map->width - x - 1;
            }
            if (y + dy >= map->height) {
                dy = map->height - y - 1;
            }
            if (dx == 0 && dy == 0) {
                continue;
            }
            for (j = 0; j < range; j++) {
                ny = y + dy;
                nx = x + dx;

                if (unit->moves[ny * data_ov006_020efcc8 + nx].kind >= 2) {
                    btl->x   = nx;
                    btl->y   = ny;
                    btl->dir = dirs.v[i];
                    return;
                }
                dy += sy;
                dx += sx;
                if (dx == 0 && dy == 0) {
                    break;
                }
            }
        }
    }
}
