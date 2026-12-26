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

extern s16 *data_ov006_020ef5c8[];
extern s16 data_ov006_020ef440[];

int func_ov006_020e0158(Btl *self, s32 action);
int func_ov006_020e6e98(Btl *self, int from, int to, int amount, int spread);
void func_ov006_020c8fe0(Unit *unit);

static inline int HasFlag(const Stat *stat, int flag) {
    return stat->flags & flag;
}

static inline void SetMode(Stat *stat, int mode, int others) {
    if (!HasFlag(stat, mode)) {
        stat->flags = (stat->flags & ~others) | mode;
    }
}

static inline void SetFlag(Stat *stat, int flag) {
    if (!HasFlag(stat, flag)) {
        stat->flags |= flag;
    }
}

static inline void WakeUp(Btl *self, int id) {
    Unit *unit;

    if (id < 1 || id > 24) {
        return;
    }
    unit = GetUnit(self->field, id);
    if (unit == NULL) {
        return;
    }
    if (!HasCond(unit, 4) || unit->stat->conditions[4] == -2) {
        return;
    }
    unit->stat->conditions[4] = 0;
    func_ov006_020c8fe0(unit);
}

/* Reaction of unit `from` to an action of unit `to`. */
void func_ov006_020e7208(Btl *self, int from, int to, int special) {
    int done;
    s16 *script;
    int i;
    Stat *stat;
    Unit *unit;

    if (from < 0 || from >= 0xFF) {
        return;
    }
    if (to < 0 || to >= 0xFF) {
        return;
    }
    if (from >= 1 && from <= 4) {
        return;
    }
    unit = GetUnit(self->field, from);
    if (unit == NULL) {
        return;
    }
    stat     = unit->stat;
    self->id = from;
    done     = 0;
    script   = data_ov006_020ef5c8[func_ov006_020e0158(self, stat->unk_130)];
    if (special != 0) {
        script = data_ov006_020ef440;
    }
    for (i = 0; script[i] != 4; i += 3) {
        switch (script[i]) {
            case 0:
                if (!(done & 1)) {
                    func_ov006_020e6e98(self, from, to, script[i + 1], script[i + 2]);
                }
                break;
            case 1:
                if (!HasFlag(stat, 0x40)) {
                    func_ov006_020e6e98(self, from, to, script[i + 1], script[i + 2]);
                    done |= 1;
                }
                break;
            case 2:
                if (!(done & 2)) {
                    switch (script[i + 1]) {
                        case 0:
                            SetMode(stat, 1, 6);
                            break;
                        case 1:
                            SetMode(stat, 2, 5);
                            break;
                        case 2:
                            SetMode(stat, 4, 3);
                            break;
                    }
                }
                break;
            case 3:
                if (HasFlag(stat, 0x40)) {
                    switch (script[i + 1]) {
                        case 0:
                            SetMode(stat, 1, 6);
                            break;
                        case 1:
                            SetMode(stat, 2, 5);
                            break;
                        case 2:
                            SetMode(stat, 4, 3);
                            break;
                    }
                    done |= 2;
                }
                break;
        }
    }
    SetFlag(stat, 0x40);
    WakeUp(self, to);
}
