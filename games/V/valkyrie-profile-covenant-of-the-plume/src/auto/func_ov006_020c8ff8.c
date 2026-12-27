/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Cell {
    /* 0x0 */ s32 height;
    /* 0x4 */ union {
        u8 walls[2][4];
        u8 flat[8];
    } w; /* by movement type and direction - 1 */
    /* 0xC */ u8 pass[2];
    /* 0xE */ u8 flags;
    /* 0xF */ u8 unk_F;
} Cell;

typedef struct Offset {
    /* 0x0 */ s8 x;
    /* 0x1 */ s8 y;
} Offset;

typedef struct Reach {
    /* 0x0 */ u8 cost;
    /* 0x1 */ u8 state;
} Reach;

typedef struct Stat {
    /* 0x000 */ u8 unk_00[0xEC];
    /* 0x0EC */ u8 range;
    /* 0x0ED */ u8 unk_ED[0x19];
    /* 0x106 */ u8 moveType;
    /* 0x107 */ u8 unk_107[2];
    /* 0x109 */ u8 radius;
    /* 0x10A */ u8 unk_10A[8];
    /* 0x112 */ u8 team;
} Stat;

typedef struct Unit Unit;

typedef struct Field {
    /* 0x000 */ u8 unk_00[0x3C];
    /* 0x03C */ Unit *unitList[0x40];
    /* 0x13C */ int width;
    /* 0x140 */ int height;
    /* 0x144 */ u8 *units; /* unit id of each cell */
} Field;

struct Unit {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Field *field;
    /* 0x1C */ u8 unk_1C[0x28];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ Reach *reach;
    /* 0x5C */ u8 minX;
    /* 0x5D */ u8 minY;
    /* 0x5E */ u8 maxX;
    /* 0x5F */ u8 maxY;
    /* 0x60 */ int reachCount;
    /* 0x64 */ u8 unk_64[0x7E];
    /* 0xE2 */ u8 unk_E2;
    /* 0xE3 */ u8 unk_E3;
};

extern int data_ov006_020efcc8; /* map width */
extern Cell *data_ov006_020ee3d4;
extern u8 data_ov006_020ed280[]; /* opposite direction */
extern Offset data_ov006_020ed288[];

/* volatile: the value is read once and kept in a register, second operand of the cmp */
static inline int Stat_GetTeam(volatile Stat *stat) {
    return stat->team;
}

static inline int Field_GetUnitId(Field *field, int x, int y) {
    u8 *row = field->units + field->width * y;

    return row[x];
}

static inline Unit *Field_GetUnit(Field *field, int id) {
    if (id == 0) {
        return NULL;
    }
    return field->unitList[id - 1];
}

void func_ov006_020c8ff8(Unit *self, int x, int y, int cost, int from) {
    int direction;
    int ox;
    int skip;
    int oy;
    int dx;
    int dy;
    int len;
    int ok;

    skip = data_ov006_020ed280[from];
    for (direction = 1; direction <= 4; direction++) {
        Offset *off;
        Reach *reach;
        int next;
        int width;
        int index;
        int nx;
        int ny;

        if (direction == skip) {
            continue;
        }
        width = data_ov006_020efcc8;
        index = y * width + x;
        if ((direction + ((u8 *) &data_ov006_020ee3d4[index] + self->stat->moveType * 4))[3] == 0) {
            continue;
        }
        off   = &data_ov006_020ed288[direction - 1];
        nx    = x + off->x;
        ny    = y + off->y;
        index = ny * width + nx;
        reach = &self->reach[index];
        if (reach->state == 3) {
            continue;
        }
        if (self->stat->moveType == 0 && self->unk_E2 == 0 && self->unk_E3 == 0 && (data_ov006_020ee3d4[index].flags & 1)) {
            next = 2;
        } else {
            next = 1;
        }
        next += cost;
        if (next > self->stat->range) {
            continue;
        }
        if ((s32) self->stat->radius > 0) {
            int i;
            int opposite;
            int radius = self->stat->radius;

            switch (direction) {
                case 1:
                    ox  = -radius;
                    oy  = radius + 1;
                    len = radius * 2 + 1;
                    dx  = 1;
                    dy  = 0;
                    break;
                case 2:
                    ox  = radius + 1;
                    oy  = -radius;
                    len = radius * 2 + 1;
                    dx  = 0;
                    dy  = 1;
                    break;
                case 3:
                    ox  = -radius;
                    oy  = -(radius + 1);
                    len = radius * 2 + 1;
                    dx  = 1;
                    dy  = 0;
                    break;
                case 4:
                    ox  = -(radius + 1);
                    oy  = -radius;
                    len = radius * 2 + 1;
                    dx  = 0;
                    dy  = 1;
                    break;
            }
            ok = 1;

            for (i = 0; i < len; i++) {
                int cy     = y + oy;
                int cx     = x + ox;
                Cell *cell = &data_ov006_020ee3d4[cy * data_ov006_020efcc8 + cx];

                if (*(u8 *) ((s32) cell + self->stat->moveType + 0xC) == 0) {
                    ok = 0;
                    break;
                }
                if (*(u8 *) (data_ov006_020ed280[direction] + (s32) cell + self->stat->moveType * 4 + 3) == 0) {
                    ok = 0;
                    break;
                }
                if (Field_GetUnitId(self->field, cx, cy) != 0) {
                    ok = 0;
                    break;
                }
                ox += dx;
                oy += dy;
            }
            if (!ok) {
                continue;
            }
        }
        {
            int id;
            Field *field;
            Unit *unit;
            field = self->field;
            id    = Field_GetUnitId(field, nx, ny);

            if (id == 0) {
                reach->state = 2;
            } else {
                int team;

                unit = Field_GetUnit(field, id);
                team = Stat_GetTeam(self->stat);
                if (unit->stat->team != team) {
                    continue;
                }
                reach->state = 1;
            }
        }
        if (reach->cost == 0) {
            reach->cost = next;
            if (nx < self->minX) {
                self->minX = nx;
            }
            if (nx > self->maxX) {
                self->maxX = nx;
            }
            if (ny < self->minY) {
                self->minY = ny;
            }
            if (ny > self->maxY) {
                self->maxY = ny;
            }
            self->reachCount++;
            func_ov006_020c8ff8(self, nx, ny, next, direction);
        } else if (next < reach->cost) {
            reach->cost = next;
            func_ov006_020c8ff8(self, nx, ny, next, direction);
        }
    }
}
