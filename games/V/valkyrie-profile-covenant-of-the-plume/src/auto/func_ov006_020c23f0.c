/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos8 {
    u8 x, y;
} Pos8;

typedef struct Dir {
    s8 x, y;
} Dir;

typedef struct Config {
    s32 unk_0;
    u32 unk_4_0 : 1;
    u32 swapped : 1;
} Config;

typedef struct Cell {
    int height;
    u8 passable[2][4];
    u8 unk_0C[4];
} Cell;

typedef struct Map {
    u8 unk_00[0x50];
    Cell *cells;
    u8 unk_54[0xA6];
    u8 width;
} Map;

typedef struct Camera {
    u8 unk_00[0x48];
    s32 yaw;
} Camera;

typedef struct Stat {
    u8 unk_000[0x106];
    u8 large;
} Stat;

typedef struct Unit {
    u8 unk_00[0x58];
    Pos8 *moves;
    u8 unk_5C[0x54];
    s32 dir;
    u8 unk_B4[4];
    s32 state;
    s32 timer;
    u8 unk_C0[0x20];
    Pos8 next;
} Unit;

typedef struct Field {
    u8 unk_000[0x24];
    Map *map;
    Camera *camera;
    u8 unk_02C[0x110];
    s32 width;
    s32 height;
    u8 unk_144[0x234];
    Unit *current;
    Stat *stat;
    u8 unk_380[0x18];
    Pos8 pos;
    u8 unk_39A[2];
    s32 dir;
    u8 unk_3A0[0x70];
    u16 pad;
} Field;

extern Config data_020b8c00;
extern u8 data_ov006_020ed2bc[4][4];
extern Dir data_ov006_020ed288[];
extern s32 data_ov006_020efcc8;

static inline Cell *Map_GetCell(Map *map, int x, int y) {
    return &map->cells[y * map->width + x];
}

static inline int Field_IsInside(Field *self, int x, int y) {
    return x >= 0 && x < self->width && y >= 0 && y < self->height;
}

/* volatile: the value is read once, before the cell address is computed (same accessor as func_ov006_020c5338) */
static inline int Stat_GetLarge(volatile Stat *stat) {
    return stat->large;
}

static inline int CanPass(Map *map, int x, int y, Stat *stat, int side) {
    int large  = Stat_GetLarge(stat);
    Cell *cell = Map_GetCell(map, x, y);

    return cell->passable[large][side];
}

s32 func_ov006_020c23f0(Field *self) {
    int dir = 0;
    int x;
    int y;
    const Dir *entry;
    int side;
    Unit *unit;

    if (!data_020b8c00.swapped) {
        if (self->pad & 0x40) {
            dir = 1;
        } else if (self->pad & 0x10) {
            dir = 2;
        } else if (self->pad & 0x80) {
            dir = 3;
        } else if (self->pad & 0x20) {
            dir = 4;
        }
    } else if (self->pad & 0x40) {
        dir = 2;
    } else if (self->pad & 0x10) {
        dir = 3;
    } else if (self->pad & 0x80) {
        dir = 4;
    } else if (self->pad & 0x20) {
        dir = 1;
    }
    if (dir == 0) {
        return 0;
    }
    x    = self->pos.x;
    y    = self->pos.y;
    dir  = data_ov006_020ed2bc[((self->camera->yaw - 0x6000) >> 14) & 3][dir - 1];
    side = dir - 1;
    if (!CanPass(self->map, x, y, self->stat, side)) {
        return 0;
    }
    entry = &data_ov006_020ed288[side];
    x     = self->pos.x + entry->x;
    y     = self->pos.y + entry->y;
    if (!Field_IsInside(self, x, y)) {
        return 0;
    }
    if (!self->current->moves[y * data_ov006_020efcc8 + x].y) {
        return 0;
    }
    self->pos.x  = x;
    self->pos.y  = y;
    self->dir    = dir;
    unit         = self->current;
    unit->state  = 3;
    unit->timer  = 0;
    unit->next.x = self->pos.x;
    unit->next.y = self->pos.y;
    unit->dir    = dir;
    return 1;
}
