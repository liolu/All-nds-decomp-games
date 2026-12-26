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
    /* 0x5C */ int unk_5C[2];
    /* 0x64 */ Pos8 *area;
    /* 0x68 */ int areaCount;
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
    /* 0x154 */ Pos8 resultPos;
    /* 0x156 */ u8 unk_156[2];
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

typedef struct Command {
    /* 0x00 */ u32 unk_00 : 3;
    /* 0x00 */ u32 range : 4;
    /* 0x00 */ u32 onAllies : 1;
    /* 0x01 */ u32 area : 3;
    /* 0x01 */ u32 level : 7;
    /* 0x02 */ u32 unk_02 : 14;
} Command;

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

extern Command data_020a1c3c[];

u32 func_0204ee7c(void);
int func_ov006_020e7618(Btl *self);
int func_ov006_020e8a3c(Btl *self, int id, int range);
int func_ov006_020e8be0(Btl *self, int index, int unused, int range);
int func_ov006_020e90d0(Btl *self, int *kind, int range, int target, int cx, int cy);
int func_ov006_020e92f0(Btl *self, int *kind, int range, int target, int cx, int cy);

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

/* Commands 12 to 22 (area attacks): picks the cell to stand on and the cell to aim at. */
int func_ov006_020e8cc0(Btl *self, int type) {
    int kind;
    int range;
    int targetX;
    int targetY;
    int cellX;
    int cellY;
    int i;
    int count;
    int target;
    int area;
    int best;
    int j;
    Stat *stat = GetUnit(self->field, self->id)->stat;

    if (!(stat->flags & 2)) {
        return 0;
    }
    if (!HasCommand(self, type)) {
        return 0;
    }
    target = func_ov006_020e7618(self);
    if (target < 0) {
        return 0;
    }
    range = data_020a1c3c[type - 1].range;
    if (range == 0) {
        range = 4;
    }
    if (stat->conditions[6] != 0) {
        range += 2;
    }
    count = func_ov006_020e8a3c(self, target, range);
    if (count == 0) {
        return 0;
    }
    area = data_020a1c3c[type - 1].area;
    if (stat->conditions[7] != 0) {
        area += 2;
    }
    kind = -2;
    best = 0;
    for (i = 0; i < count; i++) {
        func_ov006_020e8be0(self, i, target, range);
        if (self->targetCount == 0) {
            continue;
        }
        for (j = 0; j < self->targetCount; j++) {
            int score;

            if (!data_020a1c3c[type - 1].onAllies) {
                score = func_ov006_020e90d0(self, &kind, area, target, self->targets[j].x, self->targets[j].y);
            } else {
                score = func_ov006_020e92f0(self, &kind, area, target, self->targets[j].x, self->targets[j].y);
            }
            if (score > best) {
                best    = score;
                targetX = self->targets[j].x;
                targetY = self->targets[j].y;
                cellX   = self->cells[i].x;
                cellY   = self->cells[i].y;
            }
        }
    }
    if (best <= 0) {
        return 0;
    }
    if (Miss(self)) {
        return 0;
    }
    self->result      = type;
    self->pos.x       = cellX;
    self->pos.y       = cellY;
    self->resultPos.x = targetX;
    self->resultPos.y = targetY;
    return 1;
}
