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
    /* 0x0DA */ u8 unk_0DA[0x1C];
    /* 0x0F6 */ u8 level;
    /* 0x0F7 */ u8 unk_0F7[0x1A];
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 unk_112[4];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118[2];
    /* 0x11A */ u8 links[0x16];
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
    /* 0x010 */ int unk_010[6];
    /* 0x028 */ u8 list[16];
    /* 0x038 */ Pos8 cells[64];
    /* 0x0B8 */ Pos8 targets[64];
    /* 0x138 */ int listCount;
    /* 0x13C */ int targetCount;
    /* 0x140 */ int unk_140[3];
    /* 0x14C */ int result;
    /* 0x150 */ int resultId;
    /* 0x154 */ int unk_154[5];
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

u32 func_0204ee7c(void);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline int IsNear(int x, int y, int left, int right, int top, int bottom) {
    if (x < left) {
        return 0;
    }
    if (x > right) {
        return 0;
    }
    if (y < top) {
        return 0;
    }
    if (y > bottom) {
        return 0;
    }
    return 1;
}

static inline int IsNear2(Stat *stat, int x, int y) {
    if (stat->x < x - 1) {
        return 0;
    }
    if (stat->x > x + 1) {
        return 0;
    }
    if (stat->y < y - 1) {
        return 0;
    }
    if (stat->y > y + 1) {
        return 0;
    }
    return 1;
}

static inline int IsNear3(Stat *stat, int x, int y) {
    int statX = stat->x;
    int statY = stat->y;

    if (statX < x - 1) {
        return 0;
    }
    if (statX > x + 1) {
        return 0;
    }
    if (statY < y - 1) {
        return 0;
    }
    if (statY > y + 1) {
        return 0;
    }
    return 1;
}

/* Picks one of the listed units that stand next to this one. */
int func_ov006_020e8fb4(Btl *self, int count, s16 *indexes) {
    s16 found[20];
    int y;
    Stat *stat;
    int foundCount;
    int i;
    int x;
    Field *field;

    field      = self->field;
    stat       = GetUnit(field, self->id)->stat;
    x          = stat->x;
    y          = stat->y;
    foundCount = 0;
    for (i = 0; i < count; i++) {
        Stat *other = GetUnit(self->field, self->list[indexes[i]])->stat;

        if (IsNear3(other, x, y)) {
            found[foundCount++] = indexes[i];
        }
    }
    if (foundCount == 0) {
        return -1;
    }
    if (foundCount == 1) {
        return found[0];
    }
    return found[func_0204ee7c() % foundCount];
}
