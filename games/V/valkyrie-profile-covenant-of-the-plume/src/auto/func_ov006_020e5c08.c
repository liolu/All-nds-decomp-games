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

typedef struct {
    s16 v[4];
} Range;

typedef struct {
    Range r[4];
} Table;

extern Table data_ov006_020edd68;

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

static inline s32 GetHeight(Field *field, s32 x, s32 y) {
    s32 index = x;
    index += y * field->width;
    return field->cells[index].height;
}

static inline s32 IsSteep(s32 diff, u8 large) {
    s32 limit = large == 0 ? 0x1000 : 0x4000;

    return diff > limit;
}

void func_ov006_020e5c08(Btl *btl) {
    u8 last;
    s32 x0;
    s32 x1;
    s32 y0;
    s32 y1;
    s32 i;
    u8 id;
    Stat *stat;
    u8 reach;

    stat = GetUnit(btl->field, btl->current)->stat;
    switch (stat->side) {
        case 1:
            id   = 9;
            last = 0x18;
            break;
        case 2:
            id   = 9;
            last = 0x18;
            break;
        case 3:
            id   = 1;
            last = 8;
            break;
        default:
            id   = 9;
            last = 0x18;
            break;
    }
    btl->count = 0;
    reach      = stat->reach;
    if (reach == btl->count) {
        return;
    }
    {
        Table t = data_ov006_020edd68;

        i  = stat->facing - 1;
        x0 = reach * t.r[i].v[0] + btl->x;
        x1 = reach * t.r[i].v[1] + btl->x;
        y0 = reach * t.r[i].v[2] + btl->y;
        y1 = reach * t.r[i].v[3] + btl->y;

        if (x0 > x1) {
            s32 tmp = x0;
            x0      = x1;
            x1      = tmp;
        }
        if (y0 > y1) {
            s32 tmp = y0;
            y0      = y1;
            y1      = tmp;
        }
        for (; id <= last; id++) {
            s32 x;
            s32 y;
            Unit *unit;
            Stat *other;

            unit = GetUnit(btl->field, id);
            if (unit == NULL) {
                continue;
            }
            other = unit->stat;
            if (other->state & 1) {
                continue;
            }
            x = other->x;
            y = other->y;
            if (x < x0 || x > x1 || y < y0 || y > y1) {
                continue;
            }
            {
                Field *field = btl->field;
                s32 a        = GetHeight(field, x, y);
                s32 b        = GetHeight(field, btl->x, btl->y);
                s32 d        = a - b;

                if (d < 0) {
                    d *= -1;
                }
                if (IsSteep(d, stat->large)) {
                    continue;
                }
            }
            btl->found[btl->count++] = id;
        }
    }
}
