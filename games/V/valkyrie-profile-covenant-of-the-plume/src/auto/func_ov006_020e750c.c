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

extern const s16 data_ov006_020ef4e6[];
extern const s16 data_ov006_020ef4d4[];

int func_ov006_020e0158(Btl *self, int arg1);
int func_ov006_020e6d1c(Btl *self, int from, int to, int amount);
int func_ov006_020e7044(Btl *self, int id, int amount);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline int SetLink(Btl *self, Stat *stat, int id, int value) {
    Unit *unit;
    Stat *other;

    if (id < 0 || id >= 0xFF) {
        return -1;
    }
    unit = GetUnit(self->field, id);
    if (unit == NULL) {
        return -1;
    }
    other = unit->stat;
    if (value > 0xFE) {
        value = 0xFE;
    } else if (value < 1) {
        value = 1;
    }
    stat->links[other->id - 1] = value;
    return value;
}

/* Unit `from` was helped by unit `to`: their link grows, the ones with the others change too. */
void func_ov006_020e750c(Btl *self, int from, int to) {
    Unit *unit;
    Stat *stat;
    int kind;
    int link;

    if (from < 0 || from >= 0xFF || to < 0 || to >= 0xFF) {
        return;
    }
    if (from >= 1 && from <= 4) {
        return;
    }
    unit = GetUnit(self->field, from);
    if (unit == NULL) {
        return;
    }
    stat = unit->stat;
    kind = func_ov006_020e0158(self, unit->stat->unk_130);
    link = func_ov006_020e6d1c(self, from, to, data_ov006_020ef4e6[kind]);
    func_ov006_020e7044(self, from, data_ov006_020ef4d4[kind]);
    SetLink(self, stat, to, link);
}
