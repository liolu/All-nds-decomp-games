/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 type;
    u8 unk1;
} Cell;
typedef struct {
    u8 pad0[0x20];
    Cell *cells;
} Map;
typedef struct {
    u8 pad0[8];
    s32 flags8;
    u8 pad0c[0x66 - 0xc];
    u16 status;
    u8 pad68[0x111 - 0x68];
    u8 f111;
    u8 pad112[0x131 - 0x112];
    u8 row;
} Info;
typedef struct {
    u8 pad0[0x44];
    Info *info;
} Unit;
typedef struct {
    u8 pad0[0x1c];
    Map *map;
    u8 pad20[0x3c - 0x20];
    Unit *units[16];
} Battle;
typedef struct {
    Battle *battle;
    s32 cur;
    u8 pad8[0x20];
    u8 list[0x110];
    s32 count;
} Self;
void func_ov006_020e5ad4(Self *, Info *, s32 *, u8 *, u8 *);
static inline Unit *GetUnit(Battle *b, u8 id) {
    if (id == 0) {
        return 0;
    }
    return b->units[id - 1];
}
s32 func_ov006_020e7d1c(Self *self) {
    Info *info = GetUnit(self->battle, self->cur)->info;
    s32 mode;
    u8 first;
    u8 last;
    if (info->f111 == 1) {
        return -1;
    }
    if ((s32) info->row > 0) {
        s32 i;
        for (i = 0; i < 8; i++) {
            Cell *c = &self->battle->map->cells[(info->row - 1) * 8 + i];
            if (c != 0 && c->type != 0) {
                if (c->type == 2) {
                    return 0;
                }
            }
        }
    }
    mode = -1;
    func_ov006_020e5ad4(self, info, &mode, &first, &last);
    self->count = 0;
    {
        u8 id;
        for (id = first; id <= last; id++) {
            if (self->cur != id) {
                Unit *u = GetUnit(self->battle, id);
                if (u != 0) {
                    Info *t = u->info;
                    if (!(t->status & 9)) {
                        if (t->row != 0) {
                            s32 i;
                            for (i = 0; i < 8; i++) {
                                Cell *c = &self->battle->map->cells[(t->row - 1) * 8 + i];
                                if (c != 0 && c->type != 0) {
                                    if (c->type == 2) {
                                        self->list[self->count++] = id;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (self->count > 0) {
        return self->count;
    }
    if (mode == -1 || mode == 2) {
        u8 id;
        for (id = 1; id <= 4; id++) {
            Unit *u = GetUnit(self->battle, id);
            if (u != 0 && (u->info->flags8 & 2)) {
                self->list[self->count++] = id;
            }
        }
    }
    return self->count > 0 ? self->count : -1;
}
