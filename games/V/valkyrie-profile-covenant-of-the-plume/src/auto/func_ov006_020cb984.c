/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Cell {
    s32 height;
    int unk_4[3];
} Cell;

typedef struct Model {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ Vec3 pos;
} Model;

typedef struct Stat {
    /* 0x000 */ u32 flags;
    /* 0x004 */ u8 unk_04[0x10];
    /* 0x014 */ s32 maxHp;
    /* 0x018 */ s32 hp;
    /* 0x01C */ u8 unk_1C[0x4A];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_68[0xE];
    /* 0x076 */ u16 job;
    /* 0x078 */ u8 unk_78[0x41];
    /* 0x0B9 */ s8 ranks[0x21];
    /* 0x0DA */ u8 unk_DA[0x31];
    /* 0x10B */ u8 height;
    /* 0x10C */ u8 unk_10C[2];
    /* 0x10E */ u8 unk_10E;
    /* 0x10F */ u8 unk_10F[3];
    /* 0x112 */ u8 side;
    /* 0x113 */ u8 unk_113[3];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Model *model;
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x70];
    /* 0xB8 */ int state;
    /* 0xBC */ int step;
} Unit;

typedef struct Info {
    u8 unk_000[0x2CF];
    u8 cur;
    u8 max;
} Info;

typedef struct Field {
    /* 0x000 */ u8 unk_00[0x3C];
    /* 0x03C */ Unit *units[32];
    /* 0x0BC */ Info *info;
    /* 0x0C0 */ u8 unk_C0[0x74];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ u8 unk_138[4];
    /* 0x13C */ int width;
    /* 0x140 */ u8 unk_140[0x236];
    /* 0x376 */ u8 current;
    /* 0x378 */ Unit *target;
} Field;

/* Skill bonus: two of them for each job. */
typedef struct SkillData {
    u32 unk_0 : 1;
    u32 kind : 4;
    u32 unk_5 : 12;
    u32 rank : 4;
} SkillData;

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return self->units[id - 1];
}

typedef struct Scene {
    /* 0x000 */ u8 unk_00[0x28];
    /* 0x028 */ Field *field;
    /* 0x02C */ u8 unk_2C[0xE8];
    /* 0x114 */ int skill;
    /* 0x118 */ int level;
} Scene;

extern SkillData data_020a1d08[];

void func_0206a420(Stat *stat, int kind, int rate, Stat *user);
void func_020693d4(Stat *stat, int a);

static inline void Stat_SetHp(Stat *stat, s32 hp) {
    if (hp < 0) {
        hp = 0;
    } else if (stat->side == 1) {
        if (hp > 99999) {
            hp = 99999;
        }
    } else if (hp > 999999) {
        hp = 999999;
    }
    stat->hp = hp;
}

void func_ov006_020cb984(Scene *self, u8 id, Stat *user) {
    Unit *unit = Field_GetUnit(self->field, id);
    Stat *stat;
    Info *info;
    int kind;
    int rank;
    int index;

    if (unit == NULL) {
        return;
    }
    stat = unit->stat;
    if (stat->state & 1) {
        return;
    }
    index = self->skill - 1;
    kind  = data_020a1d08[index].kind;
    if (kind == 1 && (stat->state & 8)) {
        return;
    }
    if (kind == 2) {
        int rate = self->level ? 100 : 80;
        switch (self->skill) {
            case 0x14:
                if (stat != user && !(stat->flags & 0x20)) {
                    s32 damage = stat->maxHp >> 1;
                    if (stat->hp <= damage) {
                        damage = stat->hp - 1;
                    }
                    Stat_SetHp(stat, stat->hp - damage);
                }
                break;
            case 0x10:
                if (!(stat->flags & 0x20)) {
                    func_0206a420(stat, 2, rate, user);
                }
                break;
            case 0x11:
                func_0206a420(stat, 1, rate, user);
                break;
            case 0x15:
                if (!(stat->flags & 0x20) && stat->unk_10E != 0) {
                    func_0206a420(stat, 6, rate, user);
                }
                break;
            case 0x1B:
                func_0206a420(stat, 4, rate, user);
                break;
            case 0x1E:
                func_0206a420(stat, 5, rate, user);
                break;
        }
    }
    rank = data_020a1d08[index].rank;
    if (rank > 0) {
        if (self->level) {
            rank = -1;
        }
        switch (self->skill) {
            case 0x13:
            case 0x17:
            case 0x1D:
            case 0x21:
                stat->ranks[0x12] = 0;
                stat->ranks[0x1C] = 0;
                stat->ranks[0x16] = 0;
                stat->ranks[0x20] = 0;
                break;
        }
        stat->ranks[(u8) self->skill - 1] = rank;
    }
    func_020693d4(stat, 0);
    info      = self->field->info;
    info->cur = info->max;
}
