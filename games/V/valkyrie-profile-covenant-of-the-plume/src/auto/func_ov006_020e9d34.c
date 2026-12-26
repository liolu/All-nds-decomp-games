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

static inline int HasCond(Stat *stat, int condition) {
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
    if (x >= 0 && y >= 0 && x < battle->map->width && y < battle->map->height) {
        return 1;
    }
    return 0;
}

int func_ov006_020e55cc(Btl *self, int x, int y, int tx, int ty);

static inline int GetRange(Stat *stat) {
    int range = stat->range;

    if (range == 0) {
        range++;
    }
    if (HasCond(stat, 17)) {
        range += 2;
    }
    return range;
}

static inline int InSquare(int x, int y, int cx, int cy, int size) {
    if (x < cx - size) {
        return 0;
    }
    if (x > cx + size) {
        return 0;
    }
    if (y < cy - size) {
        return 0;
    }
    if (y > cy + size) {
        return 0;
    }
    return 1;
}

static inline int Abs(int a) {
    if (a < 0) {
        a *= -1;
    }
    return a;
}

static inline int GetDist(int x, int y, int tx, int ty) {
    int dx = Abs(x - tx);
    int dy = Abs(y - ty);

    if (dx < dy) {
        dx = dy;
    }
    return dx;
}

static inline int GetDist2(int x, int y, int tx, int ty) {
    int dx = x - tx;
    int dy;

    if (dx < 0) {
        dx *= -1;
    }
    dy = y - ty;
    if (dy < 0) {
        dy *= -1;
    }
    if (dx < dy) {
        dx = dy;
    }
    return dx;
}

static inline int GetDist3(int x, int y, int tx, int ty) {
    int dy = Abs(y - ty);
    int dx = Abs(x - tx);

    return dx < dy ? dy : dx;
}

static inline int InRange(Btl *self, int x, int y, int tx, int ty, int range) {
    return GetDist(x, y, tx, ty) <= range && func_ov006_020e55cc(self, x, y, tx, ty);
}

static inline int GetRange2(Stat *stat) {
    int range = stat->range;
    int bonus;

    if (range == 0) {
        range++;
    }
    bonus = HasCond(stat, 17);
    if (bonus) {
        range += 2;
    }
    return range;
}

/* Distance to unit `target` if it can be attacked after a move, else 0. */
int func_ov006_020e9d34(Btl *self, u8 target) {
    Stat *stat  = GetUnit(self->field, self->id)->stat;
    Stat *other = GetUnit(self->field, target)->stat;
    int x;
    int range;
    int j;
    int tx;
    int ty;
    int move;
    int dist;
    int disty;
    int i;
    int y;

    x     = stat->x;
    y     = stat->y;
    tx    = other->x;
    ty    = other->y;
    range = stat->range;
    if (range == 0) {
        range++;
    }
    if (HasCond(stat, 17)) {
        range += 2;
    }
    if (!InSquare(tx, ty, x, y, range + stat->move)) {
        return 0;
    }
    dist = x - tx;
    if (dist < 0) {
        dist *= -1;
    }
    disty = y - ty;
    if (disty < 0) {
        disty *= -1;
    }
    if (dist < disty) {
        dist = disty;
    }
    if (dist <= range && func_ov006_020e55cc(self, x, y, tx, ty)) {
        return dist;
    }
    move = stat->move;
    for (i = -move; i <= move; i++) {
        for (j = -move; j <= move; j++) {
            if (GetDist(x + j, y + i, tx, ty) <= range && func_ov006_020e55cc(self, x + j, y + i, tx, ty)) {
                return dist;
            }
        }
    }
    return 0;
}
