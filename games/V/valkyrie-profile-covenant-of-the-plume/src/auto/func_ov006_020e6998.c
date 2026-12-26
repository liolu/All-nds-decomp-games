/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos8 {
    /* 0x00 */ u8 x;
    /* 0x01 */ u8 y;
} Pos8;

typedef struct Stat {
    /* 0x000 */ int unk_000;
    /* 0x004 */ int flags;
    /* 0x008 */ int unk_008[3];
    /* 0x014 */ int maxHp;
    /* 0x018 */ int hp;
    /* 0x01C */ int unk_01C[18];
    /* 0x064 */ u16 unk_064;
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_068[0x51];
    /* 0x0B9 */ s8 conditions[33];
    /* 0x0DA */ u8 unk_0DA[0x12];
    /* 0x0EC */ u8 move;
    /* 0x0ED */ u8 unk_0ED[2];
    /* 0x0EF */ u8 range;
    /* 0x0F0 */ u8 unk_0F0[6];
    /* 0x0F6 */ u8 level;
    /* 0x0F7 */ u8 unk_0F7[0x1A];
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 unk_112[4];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118[2];
    /* 0x11A */ u8 links[0x14];
    /* 0x12E */ u8 radius;
    /* 0x12F */ u8 unk_12F;
    /* 0x130 */ u8 unk_130;
    /* 0x131 */ u8 skillSet;
    /* 0x132 */ u8 unk_132[0x12];
    /* 0x144 */ u8 id;
} Stat;

/* Reachable cell. */
typedef struct Move {
    /* 0x00 */ u8 cost;
    /* 0x01 */ u8 kind;
} Move;

typedef struct Unit {
    /* 0x00 */ int unk_00[17];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ int unk_48[4];
    /* 0x58 */ Move *moves;
} Unit;

typedef struct Skill {
    /* 0x00 */ u8 id;
    /* 0x01 */ u8 unk_01;
} Skill;

typedef struct Tables {
    /* 0x00 */ int unk_00[8];
    /* 0x20 */ Skill *skills; /* 8 of each set */
} Tables;

typedef struct Field {
    /* 0x000 */ int unk_000[7];
    /* 0x01C */ Tables *tables;
    /* 0x020 */ int unk_020[7];
    /* 0x03C */ Unit *units[24];
} Field;

typedef struct Order {
    /* 0x00 */ int unk_00[4];
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 kind;
} Order;

/* Computer player of the battle. */
typedef struct Btl {
    /* 0x000 */ Field *field;
    /* 0x004 */ int id;
    /* 0x008 */ int unk_008;
    /* 0x00C */ Order *order;
    /* 0x010 */ Pos8 pos;
    /* 0x012 */ u8 unk_012[0x16];
    /* 0x028 */ u8 list[16];
    /* 0x038 */ Pos8 cells[64];
    /* 0x0B8 */ Pos8 targets[64];
    /* 0x138 */ int listCount;
    /* 0x13C */ int targetCount;
    /* 0x140 */ int unk_140[3];
    /* 0x14C */ int result;
    /* 0x150 */ int resultId;
    /* 0x154 */ int unk_154;
    /* 0x158 */ s16 *foes;
    /* 0x15C */ s16 *friends;
    /* 0x160 */ int unk_160[2];
    /* 0x168 */ s16 *script;
    /* 0x16C */ s16 chance;
} Btl;

typedef struct Map {
    /* 0x00 */ u8 unk_00[0xFA];
    /* 0xFA */ u8 width;
    /* 0xFB */ u8 height;
} Map;

typedef struct Battle {
    /* 0x00 */ int unk_00[9];
    /* 0x24 */ Map *map;
} Battle;

typedef struct Limits {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ u32 unk_08 : 11;
    /* 0x09 */ u32 level : 7;
    /* 0x0A */ u32 unk_0A : 14;
} Limits;

void func_ov006_020e5ad4(Btl *self, Stat *stat, int *kind, u8 *first, u8 *last);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline int HasCond(Unit *unit, int condition) {
    if (unit->stat->state & 1) {
        return 0;
    }
    return unit->stat->conditions[condition] != 0;
}

static inline int GetHpPercent(Stat *stat) {
    int value;

    if (stat->state & 1) {
        return 0;
    }
    value = stat->hp;
    if (value > 0) {
        value = value * 100 / stat->maxHp;
        if (value == 0) {
            value = 1;
        }
    }
    return value;
}

static inline void AddUnit(Btl *self, u8 id) {
    self->list[self->listCount++] = id;
}

typedef struct Offsets {
    s16 v[8];
} Offsets;

static inline int InMap(Battle *battle, int x, int y) {
    if (x >= 0 && y >= 0 && x < battle->map->width && y < battle->map->height) {
        return 1;
    }
    return 0;
}

static inline int HasCond2(Unit *unit, int condition) {
    Stat *stat = unit->stat;

    if (stat->state & 1) {
        return 0;
    }
    return stat->conditions[condition] != 0;
}

static inline int HasCond3(Stat *stat, int condition) {
    if (stat->state & 1) {
        return 0;
    }
    return stat->conditions[condition] != 0;
}

static inline int GetHp(Unit *unit) {
    return unit->stat->hp;
}

static inline int IsOut(Unit *unit) {
    return unit->stat->state & 1;
}

static inline Unit *GetUnit2(Btl *self, u8 id) {
    return GetUnit(self->field, id);
}

static inline Unit *GetUnit3(Field *field, u8 id) {
    Unit *unit;

    if (id == 0) {
        unit = NULL;
    } else {
        unit = field->units[id - 1];
    }
    return unit;
}

static inline Unit *GetUnit4(Field *field, u8 id) {
    return id == 0 ? NULL : field->units[id - 1];
}

static inline Unit *GetUnitI(Field *field, int id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline Unit *GetUnitS(Btl *self, int id) {
    Unit *unit;

    if ((u8) id == 0) {
        unit = NULL;
    } else {
        unit = self->field->units[(u8) id - 1];
    }
    return unit;
}

static inline int IsOut2(Stat *stat) {
    return stat->state & 1;
}

int func_ov006_020e6998(Btl *self, int kind, int any) {
    int side;
    Stat *stat;

    stat = GetUnit(self->field, self->id)->stat;
    side = kind;
    if (side <= -10) {
        s32 best;
        s32 found;
        u32 count;
        int hp;
        int i;

        best = 0x7FFFFFFF;
        if (any == 0) {
            best = stat->hp;
        }
        count = self->listCount;
        found = -1;
        i     = 0;
        if ((int) count > 0 && i < (int) count) {
            do {
                Unit *unit = GetUnit(self->field, self->list[i]);
                Stat *st;
                if (unit == NULL) {
                    goto next;
                }
                st = unit->stat;
                if (st->state & 1) {
                    goto next;
                }
                if (HasCond3(st, 4)) {
                    goto next;
                }
                if (best > st->hp) {
                    best  = st->hp;
                    found = self->list[i];
                }
            next:
                i++;
            } while (i < (int) count);
        }
        return found;
    } else {
        u8 first;
        int best;
        u8 found;
        u8 last;
        u8 id;

        func_ov006_020e5ad4(self, stat, &kind, &first, &last);
        best = 0x7FFFFFFF;
        if (any == 0) {
            best = stat->hp;
        }
        found = 0xFF;
        for (id = first; id <= last; id++) {
            Stat *other;
            Unit *unit;

            if (self->id == id) {
                continue;
            }
            unit = GetUnit(self->field, id);
            if (unit == NULL) {
                continue;
            }
            other = unit->stat;
            if (other->state & 1) {
                continue;
            }
            if (side == -2 && HasCond3(other, 4)) {
                continue;
            }
            if (best > other->hp) {
                best  = other->hp;
                found = id;
            }
        }
        return found;
    }
}
