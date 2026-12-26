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

static inline int HasCommand(Btl *self, Field *field, int me, int id) {
    Unit *unit = GetUnit(field, me);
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

static inline int FindEffect(int command) {
    int effect;
    s16 *table;
    int i = 0;

    if (data_ov006_020ef540.effects[0] >= 0) {
        table = data_ov006_020ef5ec;

        do {
            if (command == table[i]) {
                effect = i / 3;
                goto done;
            }
            i += 3;
        } while (table[i] >= 0);
    }
    effect = -1;
done:
    return effect;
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

static inline int IsWeak(Field *field, int id, int limit) {
    if (limit < 0) {
        return 0;
    }
    return GetHpPercent(GetUnit(field, id)->stat) <= limit;
}

extern Order *data_ov006_020ef5a4[];
int func_ov006_020e9604(Btl *self, int mode);
int func_ov006_020ea64c(Btl *self, int kind);
int func_ov006_020e0158(Btl *self, s32 action);
int func_ov006_020e0288(Btl *self);
void func_ov006_020e0324(Btl *self);
void func_ov006_020e2db4(Btl *self);
void func_ov006_020e3610(Btl *self);
void func_ov006_020e383c(Btl *self, int arg1);
void func_ov006_020e4498(Btl *self);
void func_ov006_020e797c(Btl *self, int kind);
void func_ov006_020e9468(Btl *self, int mode);
void func_ov006_020ea018(Btl *self, int all);
int func_ov006_020ea2e4(Btl *self);
int func_ov006_020ea430(Btl *self);
void func_ov006_020ea718(Btl *self, Stat *stat);
void func_020101b4(void *dst, int value, int size);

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

static inline void CheckHeal(Btl *self, int me, Field *field) {
    if (!(GetUnit(field, me)->stat->state & 0x90) && HasCommand(self, field, me, 2) &&
        IsWeak(field, me, data_ov006_020ef5ec[FindEffect(2) * 3 + 2])) {
        self->result   = 2;
        self->resultId = self->id;
    }
}

/* Highest of the three weights. */
static inline int GetBest(s16 *weights) {
    int b = weights[3];
    int a = weights[2];
    int c = weights[4];

    if (a > b) {
        return a > c ? 2 : 4;
    }
    return b > c ? 3 : 4;
}

static inline Skill *GetSkill(Tables *tables, int set, int i) {
    int k = (set - 1) * 8 + i;

    return &tables->skills[k];
}

/* Turn of unit `id` played by the computer. */
int func_ov006_020df888(Btl *self, u8 id) {
    u32 masks[25];
    s16 weights[5];
    s16 foes[8];
    s16 counts[25];
    s16 script[32];
    Unit *unit;
    Stat *stat;
    int n;
    int i;

    self->weights = weights;
    self->masks   = masks;
    self->counts  = counts;
    self->foes    = foes;
    self->friends = &foes[4];
    unit          = GetUnit(self->field, id);
    if (unit == NULL) {
        return -1;
    }
    stat = unit->stat;
    __builtin__clear(self->weights, sizeof(weights));
    __builtin__clear(foes, sizeof(foes));
    self->id       = id;
    self->pos.x    = stat->x;
    self->pos.y    = stat->y;
    self->unk_014  = -1;
    self->current  = -1;
    self->target   = -1;
    self->unk_140  = -1;
    self->result   = -1;
    self->resultId = -1;
    self->unk_024  = func_ov006_020e0158(self, stat->unk_130);
    self->order    = data_ov006_020ef5a4[self->unk_024];
    self->unk_144  = self->order->v[8];
    self->unk_148  = self->order->v[7];
    self->script   = NULL;
    if (stat->skillSet != 0) {
        int set        = stat->skillSet;
        Tables *tables = self->field->tables;

        n = 0;
        for (i = 0; i < 8; i++) {
            Skill *skill = GetSkill(tables, set, i);

            if (skill != NULL && skill->id != 0) {
                script[n++] = skill->id;
                script[n++] = skill->unk_01;
                script[n]   = -1;
            }
        }
        if (n > 0) {
            self->script = script;
        }
    }
    if (self->id >= 1 && self->id <= 4) {
        self->unk_024 = 0;
        self->order   = data_ov006_020ef5a4[self->unk_024];
        SetMode(stat, 2, 5);
        stat->radius = 5;
    }
    if (self->unk_024 == 0 && (stat->type == 7 || stat->type == 3)) {
        self->unk_144 = 1;
    }
    func_020101b4(self->masks, 0, sizeof(masks));
    func_020101b4(self->counts, 0, sizeof(counts));
    func_ov006_020ea018(self, 1);
    func_ov006_020e797c(self, -2);
    if (self->id > 4) {
        for (i = 0; i < self->listCount; i++) {
            ClearLink(self, stat, self->list[i]);
        }
    }
    if (self->id > 4) {
        stat->flags |= 0x80;
    }
    func_ov006_020e0324(self);
    self->pos.x = stat->x;
    self->pos.y = stat->y;
    if (stat->state & 0x4D) {
        return 2;
    }
    if (self->order->v[9] == 2) {
        func_ov006_020e9604(self, 0);
        if (self->listCount == 0) {
            SetMode(stat, 1, 6);
        } else {
            SetMode(stat, 2, 5);
        }
    }
    if (stat->state & 0x80) {
        stat->flags &= ~0x80000000;
    } else {
        func_ov006_020ea718(self, stat);
    }
    func_ov006_020e9468(self, 0);
    if (self->unk_024 == 7) {
        int leader = func_ov006_020ea64c(self, -1);

        if (leader >= 0) {
            self->current = leader;
        }
    }
    if (GetUnit(self->field, self->id)->stat->flags & 1) {
        switch (self->order->v[0]) {
            case 0:
                self->weights[2] += 10;
                break;
            case 1:
            case 2:
                self->weights[3] += 10;
                break;
            case 3:
                self->weights[4] += 10;
                break;
        }
    }
    if ((stat->flags & 3) && func_ov006_020ea2e4(self)) {
        return func_ov006_020e0288(self);
    }
    if (stat->flags & 4) {
        func_ov006_020e4498(self);
        CheckHeal(self, self->id, self->field);
        return func_ov006_020e0288(self);
    }
    switch (stat->flags & 7) {
        case 1:
            switch (GetBest(self->weights)) {
                case 2:
                    break;
                case 3:
                    func_ov006_020e3610(self);
                    break;
                case 4:
                    func_ov006_020e383c(self, 2);
                    if (self->current >= 0) {
                        self->unk_014 = GetUnit(self->field, self->current)->stat->unk_115 - 1;
                    }
                    self->target = -1;
                    break;
            }
            break;
        case 2:
            func_ov006_020e2db4(self);
            if (self->unk_024 == 6) {
                func_ov006_020ea430(self);
                if (self->listCount != 0) {
                    self->target = -2;
                }
            }
            break;
        case 4:
            func_ov006_020e4498(self);
            CheckHeal(self, self->id, self->field);
            break;
        default:
            func_ov006_020e3610(self);
            break;
    }
    return func_ov006_020e0288(self);
}
