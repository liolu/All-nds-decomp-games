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
    /* 0x0F7 */ u8 unk_0F7[0x19];
    /* 0x110 */ u8 type;
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 unk_112[3];
    /* 0x115 */ u8 unk_115;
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

/* Behaviour of the computer player: numbers, thresholds and next modes. */
typedef struct Order {
    s16 v[64];
} Order;

/* Computer player of the battle. */
typedef struct Btl {
    /* 0x000 */ Field *field;
    /* 0x004 */ int id;
    /* 0x008 */ s16 *weights;
    /* 0x00C */ Order *order;
    /* 0x010 */ Pos8 pos;
    /* 0x014 */ int unk_014;
    /* 0x018 */ int unk_018;
    /* 0x01C */ int current;
    /* 0x020 */ int target;
    /* 0x024 */ int unk_024;
    /* 0x028 */ u8 list[16];
    /* 0x038 */ Pos8 cells[64];
    /* 0x0B8 */ Pos8 targets[64];
    /* 0x138 */ int listCount;
    /* 0x13C */ int targetCount;
    /* 0x140 */ int unk_140;
    /* 0x144 */ int unk_144;
    /* 0x148 */ int unk_148;
    /* 0x14C */ int result;
    /* 0x150 */ int resultId;
    /* 0x154 */ int unk_154;
    /* 0x158 */ s16 *foes;
    /* 0x15C */ s16 *friends;
    /* 0x160 */ u32 *masks;
    /* 0x164 */ s16 *counts;
    /* 0x168 */ s16 *script;
    /* 0x16C */ s16 chance;
} Btl;

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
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

extern Command data_020a1c3c[];

u32 func_0204ee7c(void);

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

void func_ov006_020e5c08(Btl *self);
int func_ov006_020e6e98(Btl *self, int from, int to, int amount, int spread);
int func_ov006_020eb670(Btl *self, int id);
extern Order *data_ov006_020ef5a4[];
int func_ov006_020e7d1c(Btl *self);
int func_ov006_020e7618(Btl *self);
int func_ov006_020e9604(Btl *self, int mode);
void func_ov006_020e9a8c(Btl *self, int mode);
void func_ov006_020e97b8(Btl *self, int mode);
int func_ov006_020ea64c(Btl *self, int kind);
int func_ov006_020e61f0(Btl *self, int kind);
int func_ov006_020e63b0(Btl *self);
int func_ov006_020e597c(Btl *self);
int func_ov006_020ea52c(Btl *self);
int func_ov006_020e9f4c(Btl *self, int kind);
void func_ov006_020e0324(Btl *self);

static inline int HasFlag(const Stat *stat, int flag) {
    return stat->flags & flag;
}

static inline void SetMode(Stat *stat, int mode, int others) {
    if (!HasFlag(stat, mode)) {
        stat->flags = (stat->flags & ~others) | mode;
    }
}

static inline void ClearLink(Btl *self, Stat *stat, int id) {
    Unit *unit;

    if (id < 0 || id >= 0xFF) {
        return;
    }
    unit = GetUnit(self->field, id);
    if (unit == NULL) {
        return;
    }
    stat->links[unit->stat->id - 1] = 0;
}

static inline void SetNext(Stat *stat, int next) {
    switch (next) {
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

static inline int GetLink(Btl *self, Stat *stat, int id) {
    Unit *unit;

    if (id < 0 || id >= 0xFF) {
        return -1;
    }
    unit = GetUnit(self->field, id);
    if (unit == NULL) {
        return -1;
    }
    if (unit->stat->state & 1) {
        return -1;
    }
    return stat->links[unit->stat->id - 1];
}

/* Changes the mode of the computer player when a condition of its order holds. */
void func_ov006_020e0324(Btl *self) {
    int i;
    int count;
    int rate;
    int hp;
    int j;
    int k;
    Stat *stat; /* last: decides the registers */

    stat = GetUnit(self->field, self->id)->stat;
    func_ov006_020e5c08(self);
    count = self->listCount;
    if (self->id > 4) {
        for (j = 0; j < self->listCount; j++) {
            func_ov006_020e6e98(self, self->id, self->list[j], 10, 5);
        }
    }
    if (stat->unk_111 == 3 && func_ov006_020eb670(self, self->id)) {
        for (k = 0; k < self->listCount; k++) {
            ClearLink(self, stat, self->list[k]);
        }
    }
    if (stat->state & 1) {
        hp = 0;
    } else {
        hp = stat->hp;
        if (hp > 0) {
            hp = hp * 100 / stat->maxHp;
            if (hp == 0) {
                hp = 1;
            }
        }
    }
    rate = self->order->v[3];
    if (func_ov006_020e7d1c(self) < 0) {
        rate -= 40;
        if (rate < 0) {
            rate = 0;
        }
    }
    switch (HasFlag(stat, 7)) {
        case 1:
            if (self->order->v[2] > 0 && func_0204ee7c() % 100 < rate && hp <= self->order->v[2]) {
                SetMode(stat, 4, 3);
                return;
            }
            if (self->order->v[10] > 0 && self->order->v[10] <= GetLink(self, stat, func_ov006_020e7618(self))) {
                SetMode(stat, 2, 5);
                return;
            }
            if (self->order->v[12] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9604(self, 0);
                if (self->listCount != 0) {
                    s32 m;

                    for (m = 0; m < self->listCount; m++) {
                        if (self->masks[self->list[m]] != 0) {
                            SetNext(stat, self->order->v[12]);
                            return;
                        }
                    }
                }
            }
            if (self->order->v[13] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount != 0) {
                    s32 m;

                    for (m = 0; m < self->listCount; m++) {
                        if (self->masks[self->list[m]] != 0) {
                            SetNext(stat, self->order->v[13]);
                            return;
                        }
                    }
                }
            }
            if (self->order->v[14] >= 0) {
                func_ov006_020e9604(self, 0);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[14]);
                    return;
                }
            }
            if (self->order->v[15] >= 0) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[15]);
                    return;
                }
            }
            if (self->order->v[16] >= 0) {
                func_ov006_020e97b8(self, 2);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[16]);
                    return;
                }
            }
            if (self->order->v[17] >= 0) {
                func_ov006_020e9604(self, 1);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[17]);
                    return;
                }
            }
            if (self->order->v[18] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9604(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[18]);
                    return;
                }
            }
            if (self->order->v[19] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[19]);
                    return;
                }
            }
            if (self->order->v[20] >= 0) {
                int leader = func_ov006_020ea64c(self, -1);

                if (leader >= 0) {
                    int id = self->id;

                    self->id = leader;
                    func_ov006_020e9604(self, 0);
                    self->id = id;
                    if (self->listCount != 0) {
                        SetNext(stat, self->order->v[20]);
                        return;
                    }
                }
            }
            if (self->order->v[21] >= 0) {
                int leader = func_ov006_020ea64c(self, -1);

                if (leader >= 0) {
                    int id = self->id;

                    self->id = leader;
                    func_ov006_020e9604(self, 0);
                    self->id = id;
                    if (self->listCount == 0) {
                        SetNext(stat, self->order->v[21]);
                        return;
                    }
                }
            }
            if (self->order->v[22] >= 0 && count != 0) {
                SetNext(stat, self->order->v[22]);
                return;
            }
            if (self->order->v[23] >= 0 && count == 0) {
                SetNext(stat, self->order->v[23]);
                return;
            }
            if (self->order->v[24] >= 0 && func_ov006_020e61f0(self, -2) != 0) {
                SetNext(stat, self->order->v[24]);
                return;
            }
            if (self->order->v[25] >= 0 && func_ov006_020e61f0(self, -2) == 0) {
                SetNext(stat, self->order->v[25]);
                return;
            }
            if (self->order->v[26] >= 0 && func_ov006_020e63b0(self) != 0) {
                SetNext(stat, self->order->v[26]);
                return;
            }
            if (self->order->v[27] >= 0 && func_ov006_020e63b0(self) == 0) {
                SetNext(stat, self->order->v[27]);
                return;
            }
            if (self->order->v[28] >= 0) {
                func_ov006_020e9604(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[28]);
                    return;
                }
            }
            if (stat->flags & 1) {
                func_ov006_020e9604(self, 0);
                if (func_ov006_020e597c(self) >= 0) {
                    SetMode(stat, 2, 5);
                }
            }
            break;
        case 2:
            if (self->order->v[2] > 0 && func_0204ee7c() % 100 < rate && hp <= self->order->v[2]) {
                SetMode(stat, 4, 3);
                return;
            }
            if (self->order->v[29] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9604(self, 0);
                if (self->listCount != 0) {
                    s32 m;

                    for (m = 0; m < self->listCount; m++) {
                        if (self->masks[self->list[m]] != 0) {
                            SetNext(stat, self->order->v[29]);
                            return;
                        }
                    }
                }
            }
            if (self->order->v[30] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount != 0) {
                    s32 m;

                    for (m = 0; m < self->listCount; m++) {
                        if (self->masks[self->list[m]] != 0) {
                            SetNext(stat, self->order->v[30]);
                            return;
                        }
                    }
                }
            }
            if (self->order->v[31] >= 0) {
                func_ov006_020e9604(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[31]);
                    return;
                }
            }
            if (self->order->v[32] >= 0) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[32]);
                    return;
                }
            }
            if (self->order->v[33] >= 0) {
                func_ov006_020e97b8(self, 2);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[33]);
                    return;
                }
            }
            if (self->order->v[34] >= 0) {
                func_ov006_020e9604(self, 1);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[34]);
                    return;
                }
            }
            if (self->order->v[35] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9604(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[35]);
                    return;
                }
            }
            if (self->order->v[36] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[36]);
                    return;
                }
            }
            if (self->order->v[37] >= 0) {
                int leader = func_ov006_020ea64c(self, -1);

                if (leader >= 0) {
                    int id = self->id;

                    self->id = leader;
                    func_ov006_020e9604(self, 0);
                    self->id = id;
                    if (self->listCount != 0) {
                        SetNext(stat, self->order->v[37]);
                        return;
                    }
                }
            }
            if (self->order->v[38] >= 0) {
                int leader = func_ov006_020ea64c(self, -1);

                if (leader >= 0) {
                    int id = self->id;

                    self->id = leader;
                    func_ov006_020e9604(self, 0);
                    self->id = id;
                    if (self->listCount == 0) {
                        SetNext(stat, self->order->v[38]);
                        return;
                    }
                }
            }
            if (self->order->v[39] >= 0 && count != 0) {
                SetNext(stat, self->order->v[39]);
                return;
            }
            if (self->order->v[40] >= 0 && count == 0) {
                SetNext(stat, self->order->v[40]);
                return;
            }
            if (self->order->v[41] >= 0 && func_ov006_020e61f0(self, -2) != 0) {
                SetNext(stat, self->order->v[41]);
                return;
            }
            if (self->order->v[42] >= 0 && func_ov006_020e61f0(self, -2) == 0) {
                SetNext(stat, self->order->v[42]);
                return;
            }
            if (self->order->v[43] >= 0 && func_ov006_020e63b0(self) != 0) {
                SetNext(stat, self->order->v[43]);
                return;
            }
            if (self->order->v[44] >= 0 && func_ov006_020e63b0(self) == 0) {
                SetNext(stat, self->order->v[44]);
                return;
            }
            if (self->order->v[45] >= 0) {
                func_ov006_020e9604(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[45]);
                }
            }
            break;
        case 4:
            if (self->order->v[4] > 0 && hp >= self->order->v[4]) {
                SetNext(stat, self->order->v[5]);
                return;
            }
            if (self->order->v[46] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9604(self, 0);
                if (self->listCount != 0) {
                    s32 m;

                    for (m = 0; m < self->listCount; m++) {
                        if (self->masks[self->list[m]] != 0) {
                            SetNext(stat, self->order->v[46]);
                            return;
                        }
                    }
                }
            }
            if (self->order->v[47] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount != 0) {
                    s32 m;

                    for (m = 0; m < self->listCount; m++) {
                        if (self->masks[self->list[m]] != 0) {
                            SetNext(stat, self->order->v[47]);
                            return;
                        }
                    }
                }
            }
            if (self->order->v[48] >= 0) {
                func_ov006_020e9604(self, 0);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[48]);
                    return;
                }
            }
            if (self->order->v[49] >= 0) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[49]);
                    return;
                }
            }
            if (self->order->v[50] >= 0) {
                func_ov006_020e97b8(self, 2);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[50]);
                    return;
                }
            }
            if (self->order->v[51] >= 0) {
                func_ov006_020e9604(self, 1);
                if (self->listCount != 0) {
                    SetNext(stat, self->order->v[51]);
                    return;
                }
            }
            if (self->order->v[52] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9604(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[52]);
                    return;
                }
            }
            if (self->order->v[53] >= 0 && (stat->unk_000 & 0x40)) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[53]);
                    return;
                }
            }
            if (self->order->v[54] >= 0) {
                int leader = func_ov006_020ea64c(self, -1);

                if (leader >= 0) {
                    int id = self->id;

                    self->id = leader;
                    func_ov006_020e9604(self, 0);
                    self->id = id;
                    if (self->listCount != 0) {
                        SetNext(stat, self->order->v[54]);
                        return;
                    }
                }
            }
            if (self->order->v[55] >= 0) {
                int leader = func_ov006_020ea64c(self, -1);

                if (leader >= 0) {
                    int id = self->id;

                    self->id = leader;
                    func_ov006_020e9604(self, 0);
                    self->id = id;
                    if (self->listCount == 0) {
                        SetNext(stat, self->order->v[55]);
                        return;
                    }
                }
            }
            if (self->order->v[56] >= 0 && count != 0) {
                SetNext(stat, self->order->v[56]);
                return;
            }
            if (self->order->v[57] >= 0 && count == 0) {
                SetNext(stat, self->order->v[57]);
                return;
            }
            if (self->order->v[58] >= 0 && func_ov006_020e61f0(self, -2) != 0) {
                SetNext(stat, self->order->v[58]);
                return;
            }
            if (self->order->v[59] >= 0 && func_ov006_020e61f0(self, -2) == 0) {
                SetNext(stat, self->order->v[59]);
                return;
            }
            if (self->order->v[60] >= 0 && func_ov006_020e63b0(self) != 0) {
                SetNext(stat, self->order->v[60]);
                return;
            }
            if (self->order->v[61] >= 0 && func_ov006_020e63b0(self) == 0) {
                SetNext(stat, self->order->v[61]);
                return;
            }
            if (self->order->v[62] >= 0) {
                func_ov006_020e9a8c(self, 0);
                if (self->listCount == 0) {
                    SetNext(stat, self->order->v[62]);
                    return;
                }
            }
            switch (self->order->v[1]) {
                case 1:
                    if (func_ov006_020ea52c(self) && !HasCommand(self, 2)) {
                        SetMode(stat, 2, 5);
                    }
                    break;
                case 2:
                    if (!HasCommand(self, 2) && func_ov006_020e9f4c(self, -3) <= 1) {
                        SetMode(stat, 2, 5);
                    }
                    break;
                case 3:
                    if (!HasCommand(self, 2)) {
                        if (func_ov006_020ea52c(self)) {
                            SetMode(stat, 2, 5);
                        } else if (func_ov006_020e9f4c(self, -3) <= 1) {
                            SetMode(stat, 2, 5);
                        }
                    }
                    break;
            }
            if ((stat->flags & 4) && self->order->v[11] > 0 && func_0204ee7c() % 100 < self->order->v[11]) {
                SetMode(stat, 2, 5);
            }
            break;
    }
}
