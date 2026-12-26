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
    Stat *stat = unit->stat;

    if (stat->state & 1) {
        return 0;
    }
    return stat->conditions[condition] != 0;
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
    return x >= 0 && y >= 0 && x < battle->map->width && y < battle->map->height;
}

extern int data_ov006_020efcc8;
typedef struct Work {
    u8 unk_000[0xA60];
    Battle *battle;
} Work;
extern Work data_020bcc00;

static inline Battle *GetBattle(void) {
    return data_020bcc00.battle;
}

static inline int GetRange(Unit *unit) {
    int range = unit->stat->range;

    if (range == 0) {
        range = 1;
    }
    if (HasCond(unit, 17)) {
        range += 2;
    }
    return range;
}

static inline int CanReach(Unit *unit, int x, int y) {
    return unit->moves[x + y * data_ov006_020efcc8].kind >= 2;
}

static inline int CanReach2(Move *moves, int x, int y) {
    return moves[x + y * data_ov006_020efcc8].kind >= 2;
}

static inline int HasCond4(Unit *unit, int condition) {
    if (unit->stat->state & 1) {
        return 0;
    }
    return unit->stat->conditions[condition] != 0;
}

static inline int CellIndex(int x, int y) {
    return x + y * data_ov006_020efcc8;
}

static inline Move *GetMove(Unit *unit, int x, int y) {
    return &unit->moves[x + y * data_ov006_020efcc8];
}

static inline int GetKind(Unit *unit, int x, int y) {
    return unit->moves[x + y * data_ov006_020efcc8].kind;
}

/* 1 if a unit of the other side can reach (mode 0), see (1) or attack (2) the cell. */
static inline int F1(int x, int y) {
    x += y * data_ov006_020efcc8;
    return x;
}

static inline int F2(int x, int y) {
    y *= data_ov006_020efcc8;
    return x + y;
}

static inline int F3(Unit *unit, int x, int y) {
    x += y * data_ov006_020efcc8;
    return unit->moves[x].kind;
}

static inline int F4(Unit *unit, int x, int y) {
    y = x + y * data_ov006_020efcc8;
    return unit->moves[y].kind;
}

static inline int F5(Unit *unit, int x, int y) {
    int index = y * data_ov006_020efcc8;

    index += x;
    return unit->moves[index].kind;
}

static inline u8 F6(Unit *unit, int x, int y) {
    Move *move = unit->moves;

    move += x + y * data_ov006_020efcc8;
    return move->kind;
}

static inline int F7(Unit *unit, int x, int y) {
    Move *moves = unit->moves;
    int index   = x + y * data_ov006_020efcc8;

    return moves[index].kind;
}

static inline int F8(Unit *unit, int x, int y) {
    int width = data_ov006_020efcc8;

    return unit->moves[x + y * width].kind;
}

static inline int F9(const Unit *unit, const int x, const int y) {
    return unit->moves[x + y * data_ov006_020efcc8].kind;
}

static inline int FA(Unit *unit, u32 x, u32 y) {
    return unit->moves[x + y * data_ov006_020efcc8].kind;
}

static inline u8 FB(Unit *unit, int x, int y) {
    return unit->moves[x + y * data_ov006_020efcc8].kind;
}

int func_ov006_020e5f80(Btl *self, int mode, int x, int y) {
    u8 first;
    u8 last;
    u8 id;

    switch (GetUnit(self->field, self->id)->stat->unk_111) {
        case 1:
            first = 9;
            last  = 0x18;
            break;
        case 2:
            first = 9;
            last  = 0x18;
            break;
        case 3:
            first = 1;
            last  = 8;
            break;
    }
    for (id = first; id <= last; id++) {
        Unit *unit = GetUnit(self->field, id);

        if (unit == NULL || (unit->stat->state & 1)) {
            continue;
        }
        if (mode == 0) {
            if (F6(unit, x, y) >= 2) {
                return 1;
            }
        } else if (mode == 1) {
            int size = unit->stat->radius;
            int ux   = unit->stat->x;
            int uy   = unit->stat->y;
            int x0;
            int x1;
            int y0;
            int y1;

            x0 = unit->stat->x - size;
            x1 = size + unit->stat->x;
            y0 = unit->stat->y - size;
            y1 = size + unit->stat->y;
            if (x >= x0 && x <= x1 && y >= y0 && y <= y1) {
                return 1;
            }
        } else if (mode == 2) {
            int range;
            int i;
            int j;
            Move *moves = unit->moves;

            if (F6(unit, x, y) >= 2) {
                return 1;
            }
            range = unit->stat->range;
            if (range == 0) {
                range = 1;
            }
            if (HasCond(unit, 17)) {
                range += 2;
            }
            for (i = -range; i <= range; i++) {
                for (j = -range; j <= range; j++) {
                    int cx = x + j;
                    int cy = y + i;

                    if ((cx >= 0 && cy >= 0 && cx < data_020bcc00.battle->map->width &&
                         cy < data_020bcc00.battle->map->height)) {
                        if (FB(unit, cx, cy) >= 2) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
