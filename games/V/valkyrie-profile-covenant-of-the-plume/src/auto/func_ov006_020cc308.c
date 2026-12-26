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

typedef struct Effect {
    /* 0x00 */ u8 unk_00[0x89];
    /* 0x89 */ s8 unk_89;
    /* 0x8A */ u8 unk_8A;
} Effect;

typedef struct JobSkill {
    u8 unk_0;
    u8 unk_1;
    u8 level;
    u8 skill;
} JobSkill;

typedef struct Scene {
    /* 0x000 */ u8 unk_00[0x14];
    /* 0x014 */ u8 flags;
    /* 0x018 */ int state;
    /* 0x01C */ int step;
    /* 0x020 */ u8 unk_20[8];
    /* 0x028 */ Field *field;
    /* 0x02C */ Effect *effect;
    /* 0x030 */ u8 unk_30[0x9C];
    /* 0x0CC */ void *sound;
    /* 0x0D0 */ u8 unk_D0[0x44];
    /* 0x114 */ int skill;
    /* 0x118 */ int level;
    /* 0x11C */ int kind;
    /* 0x120 */ u8 unk_120[2];
    /* 0x122 */ u8 unk_122;
    /* 0x123 */ u8 unk_123;
    /* 0x124 */ Unit *unit;
    /* 0x128 */ Stat *stat;
    /* 0x12C */ u8 x;
    /* 0x12D */ u8 y;
    /* 0x130 */ Vec3 pos;
} Scene;

extern JobSkill data_020a1c98[];
extern SkillData data_020a1d08[];

void func_ov006_020c7538();
void func_02067968();
int func_02067a24();

static inline void Scene_SetState(Scene *self, int state) {
    self->state = state;
    self->step  = 0;
}

static inline void Unit_SetState(Unit *self, int state) {
    self->state = state;
    self->step  = 0;
}

static inline s32 Field_GetHeight(Field *self, int x, int y) {
    return self->cells[y * self->width + x].height;
}

static inline int IsValidJob(u32 job) {
    return job >= 1 && job <= 0x1C;
}

static inline int Stat_GetJob(Stat *stat) {
    u16 job = stat->job;
    if (!IsValidJob(job)) {
        job = 0;
    }
    return job;
}

static inline JobSkill *GetJobSkill(int job) {
    int i = job - 1;
    return &data_020a1c98[i];
}

void func_ov006_020cc308(Scene *self, s32 extra1, s32 extra2, s32 extra3) {
    Scene *self_c2;
    Scene *self_c1;

    self_c2 = self;
    self_c1 = self_c2;
    switch (self_c1->step) {
        case 0: {
            Unit *unit = Field_GetUnit(self_c1->field, self_c1->field->current);
            if (unit != NULL) {
                Vec3 pos;
                Effect *effect;
                Stat *stat = unit->stat;
                u8 y       = stat->y;
                u8 x       = stat->x;
                pos.x      = (x << 12) + 0x800;
                pos.z      = (y << 12) + 0x800;
                pos.y      = Field_GetHeight(self_c1->field, x, y);
                effect     = self_c1->effect;
                func_ov006_020c7538(effect, &pos, 0x800, 0x80, 0x80);
                effect->unk_89 = -8;
            }
            self_c1->step++;
            break;
        }
        case 1:
            if (self_c1->effect->unk_8A) {
                break;
            }
            Unit_SetState(self_c1->field->target, 9);
            func_02067968(0, 0x228, self_c1->sound);
            self_c1->step++;
            break;
        case 2: {
            Unit *unit;
            Stat *stat;
            Model *model;
            JobSkill *skill;

            if (func_02067a24(0)) {
                break;
            }
            self_c1->unk_123 = self_c1->unk_122;
            unit             = Field_GetUnit(self_c1->field, self_c1->unk_123);
            self_c1->unit    = unit;
            stat             = unit->stat;
            self_c1->stat    = stat;
            self_c1->x       = stat->x;
            self_c1->y       = stat->y;
            model            = unit->model;
            self_c1->pos.x   = model->pos.x;
            self_c1->pos.y   = model->pos.y;
            self_c1->pos.z   = model->pos.z;
            skill            = GetJobSkill(Stat_GetJob(self_c1->stat));
            self_c1->level   = skill->level;
            self_c1->skill   = skill->skill;
            self_c1->kind    = data_020a1d08[self_c1->skill - 1].kind;
            Scene_SetState(self_c1, 0xB);
            self_c1->flags &= ~1;
            break;
        }
    }
}
