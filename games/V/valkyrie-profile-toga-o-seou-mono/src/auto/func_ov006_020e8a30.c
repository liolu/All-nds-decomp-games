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

extern Battle *data_020bd660;
extern int data_ov006_020efcc8;

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline int Distance(int x, int y) {
    int absY;
    int absX;

    absX = x;
    absY = y;

    if (absX < 0) {
        absX *= -1;
    }
    if (absY < 0) {
        absY *= -1;
    }
    return absY + absX;
}

static inline Map *GetMap(void) {
    return (*(Battle **) (u32) &data_020bd660)->map;
}

static inline int IsInMap(int x, int y) {
    return x >= 0 && y >= 0 && x < GetMap()->width && y < GetMap()->height;
}

/* Lists the cells around unit `id` that can be reached. */
int func_ov006_020e8a30(Btl *self, int id, int range) {
    Stat *stat;
    int cellX;
    int x;
    int cellY;
    int i;
    int y;
    Stat *target;
    Unit *unit;
    int j;

    unit            = GetUnit(self->field, self->id);
    stat            = unit->stat;
    target          = GetUnit(self->field, id)->stat;
    y               = target->y;
    x               = target->x;
    self->listCount = 0;
    for (i = -range; i <= range; i++) {
        for (j = -range; j <= range; j++) {
            if (Distance(i, j) > range) {
                continue;
            }
            cellX = x + j;
            cellY = y + i;
            if (!IsInMap(cellX, cellY)) {
                continue;
            }
            if (self->order->kind == 2) {
                u8 statX = stat->x;
                u8 statY = stat->y;

                if (statX == cellX && statY == cellY) {
                    self->cells[self->listCount].x = statX;
                    self->cells[self->listCount].y = statY;
                    self->listCount++;
                    break;
                }
            } else if (unit->moves[cellY * data_ov006_020efcc8 + cellX].kind >= 2) {
                self->cells[self->listCount].x = cellX;
                self->cells[self->listCount].y = cellY;
                self->listCount++;
            }
        }
    }
    return self->listCount;
}
