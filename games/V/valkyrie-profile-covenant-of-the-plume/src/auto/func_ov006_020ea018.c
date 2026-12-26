/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 x, y;
} Cell;

typedef struct {
    s32 flags;
    u8 pad_04[0x62];
    u16 state;
    u8 pad_68[0x110 - 0x68];
    u8 kind;
    u8 side;
    u8 pad_112[4];
    u8 x;
    u8 y;
} Stat;

typedef struct {
    u8 pad_00[0x44];
    Stat *stat;
    u8 pad_48[0x64 - 0x48];
    Cell *cells;
    s32 cellCount;
} Unit;

typedef struct {
    u8 pad_00[0x3C];
    Unit *units[24];
} Field;

typedef struct {
    Field *field;
    s32 current;
    u8 pad_08[0x160 - 8];
    u32 *masks;
    s16 *counts;
} Self;

s32 func_ov006_020e5ad4(Self *self, Stat *stat, s32 *state, u8 *start, u8 *end);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return 0;
    }
    return field->units[id - 1];
}

s32 func_ov006_020ea018(Self *self, s32 all) {
    u8 start0;
    u8 end0;
    u8 start1;
    u8 end1;
    s32 state;
    u8 i;
    Stat *stat;
    stat = GetUnit(self->field, self->current)->stat;

    state = stat->side;
    if (self->current >= 1 && self->current <= 4) {
        state = 1;
    }
    func_ov006_020e5ad4(self, stat, &state, &start0, &end0);
    state = -2;
    func_ov006_020e5ad4(self, stat, &state, &start1, &end1);
    for (i = start0; i <= end0; i++) {
        Cell *cells;
        s32 n;
        Stat *s;
        Unit *unit;
        u8 j;
        if (all != 0 && self->current == i) {
            continue;
        }
        unit = GetUnit(self->field, i);
        if (unit == 0) {
            continue;
        }
        s = unit->stat;
        if (s->state & 0x4D) {
            continue;
        }
        if (s->kind == 7 && (s->state & 0x10)) {
            continue;
        }
        if (all == 0) {
            if (s->state & 0x80) {
                continue;
            }
            if (!(s->flags & 0x40)) {
                continue;
            }
        }
        cells = unit->cells;
        n     = unit->cellCount;
        for (j = start1; j <= end1; j++) {
            Cell *c;
            s32 x;
            Stat *u;
            s32 y;
            s32 k;
            Unit *other;
            other = GetUnit(self->field, j);
            if (other == 0) {
                continue;
            }
            u = other->stat;
            if (u->state & 1) {
                continue;
            }
            c = cells;
            x = u->x;
            y = u->y;
            for (k = 0; k < n; k++, c++) {
                if (c->x == x && c->y == y) {
                    self->masks[j] |= 1 << i;
                    if (self->counts != 0) {
                        self->counts[j]++;
                    }
                    break;
                }
            }
        }
    }
    return 0;
}
