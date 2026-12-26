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
    /* 0x014 */ int unk_014[2];
    /* 0x01C */ int current;
    /* 0x020 */ int target;
    /* 0x024 */ int unk_024;
    /* 0x028 */ u8 list[16];
    /* 0x038 */ Pos8 cells[64];
    /* 0x0B8 */ Pos8 targets[64];
    /* 0x138 */ int listCount;
    /* 0x13C */ int targetCount;
    /* 0x140 */ int unk_140[2];
    /* 0x148 */ int unk_148;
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

/* Command of the computer player. */
typedef struct Command {
    u32 unk_0 : 1;
    u32 attack : 1; /* aims at the other side */
    u32 unk_2 : 1;
    u32 range : 4;
    u32 unk_7 : 4;
    u32 level : 7;
    u32 unk_18 : 14;
} Command;

/* Condition given by a command. */
typedef struct Effect {
    s16 command;
    s16 condition;
    s16 unk_4;
} Effect;

extern Command data_020a1c3c[];
typedef struct Tables2 {
    s16 unk_00[0x56];
    s16 effects[1];
} Tables2;

extern Tables2 data_ov006_020ef540;
extern s16 data_ov006_020ef5ec[];

u32 func_0204ee7c(void);
int func_ov006_020e7f24(Btl *self, int kind, int range);
int func_ov006_020e8fc0(Btl *self, int count, s16 *indexes);

static inline int HasCommand(Btl *self, int id) {
    Unit *unit = GetUnit(self->field, self->id);
    s16 *script;
    int i;

    if (unit->stat->level < data_020a1c3c[id - 1].level) {
        return 0;
    }
    script = self->script;
    if (script == NULL) {
        return 0;
    }
    for (i = 0; script[i] >= 0; i += 2) {
        if (script[i] == id) {
            return 1;
        }
    }
    return 0;
}

static inline s32 Miss(Btl *self) {
    return self->chance <= func_0204ee7c() % 100;
}

static inline int FindEffect(int command) {
    int i = 0;

    if (data_ov006_020ef540.effects[0] >= 0) {
        s16 *table = data_ov006_020ef5ec;

        do {
            if (command == table[i]) {
                return i / 3;
            }
            i += 3;
        } while (table[i] >= 0);
    }
    return -1;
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

static inline int IsWeak(Btl *self, int id, int limit) {
    if (limit < 0) {
        return 0;
    }
    return GetHpPercent(GetUnit(self->field, id)->stat) <= limit;
}

/* Command 2 (heal): picks one of the weak units in range. */
int func_ov006_020e8554(Btl *self) {
    s16 indexes[20];
    int range;
    int bestHp;
    int best;
    int pick;
    int i;
    int limit;
    Stat *stat;
    int near;
    int count;
    int effect;

    stat = GetUnit(self->field, self->id)->stat;
    if (!HasCommand(self, 2)) {
        return 0;
    }
    range = data_020a1c3c[1].range;
    if (range == 0) {
        range = 4;
    }
    if (stat->conditions[6] != 0) {
        range += 2;
    }
    if (func_ov006_020e7f24(self, -3, range) <= 0) {
        return 0;
    }
    effect = FindEffect(2);
    count  = 0;
    best   = -1;
    bestHp = 999999;
    for (i = 0; i < self->listCount; i++) {
        u8 id      = self->list[i];
        Unit *unit = GetUnit(self->field, id);

        if (unit == NULL) {
            continue;
        }
        if (unit->stat->state & 0x49) {
            continue;
        }
        limit = data_ov006_020ef5ec[effect * 3 + 2];
        if (!IsWeak(self, id, limit)) {
            continue;
        }
        indexes[count++] = i;
        if (stat->hp < bestHp) {
            bestHp = stat->hp;
            best   = i;
        }
    }
    if (count == 0) {
        return 0;
    }
    if (Miss(self)) {
        return 0;
    }
    self->result = 2;
    pick         = indexes[func_0204ee7c() % count];
    near         = func_ov006_020e8fc0(self, count, indexes);
    if (near > 0) {
        pick = near;
    } else if (best >= 0) {
        pick = best;
    }
    self->resultId = self->list[pick];
    self->pos.x    = self->cells[pick].x;
    self->pos.y    = self->cells[pick].y;
    return 1;
}
