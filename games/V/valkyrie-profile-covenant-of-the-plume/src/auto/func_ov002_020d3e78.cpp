/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d3e78 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int unk_00[7];
    u16 flags; /* 0x1C, bit 0 = hidden */
    u16 unk_1E;
    int unk_20[8];
    int unk_40;
    int unk_44;
    int unk_48[2];
    s16 unk_50;
    u16 animTimer; /* 0x52 */
    u8 unk_54;
    s8 fadeColor; /* 0x55 */
    u8 fadeLevel; /* 0x56 */
    u8 unk_57[7];
    u8 fadeActive; /* 0x5E */
    u8 unk_5F;
    int unk_60[2];
    int unk_68;
    int unk_6C;
    int unk_70;
    u16 depth; /* 0x74 */
    u16 unk_76;
    u8 motionStart; /* 0x78 */
    u8 unk_79;
    u8 visible; /* 0x7A */
    u8 unk_7B[9];
    Vec3 pos;     /* 0x84 */
    int unk_90[2];
    int shakeX;   /* 0x98 */
    int shakeY;   /* 0x9C */
    int height;   /* 0xA0 */
    int direction; /* 0xA4 */
    int unk_A8[2];
    u8 dirty; /* 0xB0 */
    u8 unk_B1;
    u16 motion; /* 0xB2 */
    u8 unk_B4;
    u8 unk_B5;
    u8 unk_B6[10];
    int unk_C0;
    u8 unk_C4[2];
    u8 unk_C6;
    u8 unk_C7[2];
    u8 unk_C9;
    u8 unk_CA;
    u8 unk_CB;
} Model;

typedef struct {
    int unk_00[6];
    int hp; /* 0x18 */
    int unk_1C[0x3D];
    u8 kind; /* 0x110 */
    u8 unk_111;
    u8 side; /* 0x112 */
} Stat;

typedef struct {
    u8 unk_00[0x4B];
    u8 unk_4B;
    u8 unk_4C[7];
    u8 done; /* 0x53 */
    u8 unk_54[0x64];
    u8 target; /* 0xB8 */
} Script;

typedef struct {
    u8 unk_00[6];
    s8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0A;
    u8 unk_0B;
    u8 unk_0C[2];
    u8 unk_0E;
    u8 unk_0F;
    u8 unk_10[2];
    u8 unk_12;
    u8 unk_13[0xD];
} Attack;

typedef struct {
    u8 unk_00[0xA];
    s8 unk_0A;
    u8 unk_0B[5];
    u8 unk_10;
    u8 unk_11;
    u8 unk_12[2];
} Skill;

typedef struct {
    int unk_00[13];
    int unk_34;
    u8 visible; /* 0x38 */
    u8 unk_39[7];
    u16 unk_40;
    u8 unk_42[2];
    u8 unk_44;
    u8 unk_45;
    u8 unk_46;
} Icon;

typedef struct {
    int unk_00;
    u16 flags; /* 0x04 */
    u8 kind;   /* 0x06 */
    u8 active; /* 0x07 */
    s8 unk_08;
    u8 unk_09;
    u8 unk_0A[4];
    s16 breakRate; /* 0x0E */
} Status;

typedef struct Unit {
    int unk_00[7];
    u8 unk_1C;
    u8 unk_1D;
    u16 unk_1E;
    Model *model; /* 0x20 */
    int unk_24[0x26];
    u8 unk_BC;
    u8 attackLevel; /* 0xBD */
    u8 unk_BE;
    u8 events; /* 0xBF */
    int unk_C0;
    u8 unk_C4;
    u8 unk_C5[7];
    Stat *stat; /* 0xCC */
    int unk_D0[4];
    u8 unk_E0[0xC]; /* script position */
    Vec3 home;     /* 0xEC */
    Vec3 dir;      /* 0xF8 */
    int unk_104;   /* timer */
    int speed;     /* 0x108 */
    u16 hpLimit;   /* 0x10C */
    u16 unk_10E;
    int unk_110;
    int state;     /* 0x114 */
    u8 target;     /* 0x118 */
    u8 unk_119;
    u8 unk_11A;
    u8 step;       /* 0x11B */
    u8 unk_11C;
    u8 more;       /* 0x11D */
    u8 unk_11E[4];
    u8 shakeTimer; /* 0x122 */
    u8 flashTimer; /* 0x123 */
    int shakeSize; /* 0x124 */
    int unk_128[6];
    u8 special; /* 0x140 */
    u8 unk_141;
    u8 unk_142[2];
    Script *script; /* 0x144 */
    void *unk_148;
    void *unk_14C;
    u16 unk_150;
    u16 unk_152;
    int unk_154;
    int unk_158;
    u8 unk_15C;
    u8 unk_15D[7];
    u8 index;      /* 0x164 */
    u8 unk_165[3];
    int direction; /* 0x168 */
    u16 unk_16C;
    u16 unk_16E;
    u16 unk_170;
    u16 unk_172;
    u8 attack;     /* 0x174 */
    u8 unk_175;
    u8 comboStep;  /* 0x176 */
    u8 unk_177;
    u8 unk_178;
    u8 gauge; /* 0x179 */
    u8 unk_17A;
    u8 unk_17B;
    int unk_17C;
    int unk_180;
    int unk_184;
    int unk_188;
    int *scripts;  /* 0x18C */
    s8 combo[4];   /* 0x190 */
    Attack *attacks[4]; /* 0x194 */
    u8 unk_1A4[4];
    Skill *skills; /* 0x1A8 */
    u16 id;        /* 0x1AC */
    u8 unk_1AE;
    u8 unk_1AF;
    u16 unk_1B0;
    u16 unk_1B2;
    u8 unk_1B4;
    u8 unk_1B5[0xB];
    Icon *icon;    /* 0x1C0 */
    Status status; /* 0x1C4 */
} Unit;

typedef struct {
    u8 unk_00[0xD];
    s8 rate;
    u8 unk_0E[2];
} Rate;

typedef struct {
    int unk_00[7];
    s16 unk_1C;
    s16 unk_1E;
    int unk_20[2];
    Rate *rates; /* 0x28 */
} Panel;

typedef struct {
    int unk_00;
    void *bank;
} Sounds;

typedef struct {
    int unk_00[10];
    void *files; /* 0x28 */
    int unk_2C;
    void *unk_30;
    int unk_34[8];
    Sounds *sounds; /* 0x54 */
    int unk_58;
    Panel *unk_5C;
    int unk_60[0x13];
    int unk_AC;
    int unk_B0[0x14];
    int unk_100;
    int unk_104[3];
    Unit *units[24]; /* 0x110 */
    int unk_170[0x3E];
    u16 unk_268;
    u16 unk_26A;
    u8 unk_26C;
    u8 unk_26D[3];
    int unk_270[0x22B];
    u8 unk_B1C;
    u8 unk_B1D;
    u8 unk_B1E[0xCD];
    u8 unk_BEB;
    u8 unk_BEC;
    u8 paused; /* 0xBED */
    u8 unk_BEE[0x78];
    u16 unk_C66;
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

extern Game data_020bcc00;
extern Battle *data_020bd660;
extern void *data_020b8260;
extern u16 data_020b8258;

void *func_0204e330(int size);
void func_0204ffe4(void *list, void *object);
int func_02000e44(int a, int b);
void func_02007120(int value, void *dst, int size);
void func_ov002_020bfe24(Script *script, int position);
void func_ov002_020bfe44(Script *script, void *position);
void func_ov002_020c3230(Unit *self, int value);
int func_ov002_020c5b20(Battle *battle, int arg1);
void func_ov002_020c5b94(Battle *battle, int arg1);
void *func_ov002_020cb1d4(Battle *battle, int kind, int arg2);
void *func_ov002_020cb238(Battle *battle, int kind);
void func_ov002_020cb2b0(Battle *battle);
void func_ov002_020cb2f8(Battle *battle, int kind);
void *func_ov002_020ce6b0(void *effect);
void func_ov002_020ce7a0(void *effect);
void func_ov002_020ce884(void *effect, int kind, int arg2, int arg3, int arg4);
void func_ov002_020ced80(void *effect, int x, int y, int z);
void func_ov002_020cee08(void *effect, Vec3 *pos);
void func_ov002_020d49a0(Unit *self, int state);
int func_ov002_020de388(const Vec3 *from, const Vec3 *to, int arg2);
void func_ov002_020de9fc(Unit *self, Vec3 *pos, int arg2);
void func_ov002_020e9fbc(void *arg0, int arg1, int arg2);
int func_ov002_020eb750(Status *status);
void func_ov002_020ecb3c(Model *model);
Icon *func_ov002_020eb870(Icon *icon);
void func_ov002_020eb8a8(Icon *icon, int arg1, int arg2);
void func_ov002_020eb904(Icon *icon, Unit *unit);
void func_ov002_020eb934(Icon *icon, int flags, int kind, int arg3);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

extern "C" {
static inline void Model_SetMotion(Model *model, int motion) {
    func_ov002_020ecb3c(model);
    model->motion      = motion;
    model->motionStart = 1;
}

static inline void Unit_SetMotion(Unit *self, int motion) {
    if (func_ov002_020eb750(&self->status) != 1) {
        Model_SetMotion(self->model, motion);
    }
}

static inline void Unit_LookAt(Unit *self, const Vec3 *pos) {
    if (self->unk_17B == 1) {
        self->model->direction = func_ov002_020de388(&self->model->pos, pos, 0);
    } else {
        self->model->direction = self->direction;
    }
}

static inline void Unit_FaceTarget(Unit *self) {
    Unit *target = data_020bcc00.battle->units[self->target - 1];

    if (target != 0) {
        if (self->id == 0x84) {
            self->model->direction = self->direction;
        } else {
            Model *model = target->model;
            Vec3 pos;

            pos.x = model->pos.x;
            pos.y = model->pos.y;
            pos.z = model->pos.z;
            Unit_LookAt(self, &pos);
        }
    }
}

static inline s32 Script_IsDone(Script *script) {
    return script->done != 0 ? 1 : 0;
}

static inline void Unit_UpdateMore(Unit *self) {
    if (self->comboStep >= 3 || self->combo[self->comboStep] == -1) {
        self->more = 0;
    } else {
        self->more = 1;
    }
}

static inline void Model_SetAlpha(Model *model, u8 a, u8 b) {
    model->unk_C6 = a;
    model->unk_C9 = b;
}

static inline Attack *Unit_GetBaseAttack(Unit *self) {
    if (self->special == 1) {
        return self->attacks[3];
    }
    if (self->attack == 0) {
        return self->attacks[0];
    }
    return self->attacks[self->attack];
}

static inline Attack *Unit_GetAttack(Unit *self) {
    Attack *attack = Unit_GetBaseAttack(self);

    if (self->attackLevel != 0) {
        attack += self->attackLevel - 1;
    }
    return attack;
}

static inline void Unit_ClearDir(Unit *self) {
    self->dir.x = 0;
    self->dir.y = 0;
    self->dir.z = 0;
}
}
typedef struct {
    void (**vtable)();
} Sprite;

typedef struct Effect {
    int unk_00[12];
    Sprite *sprite; /* 0x30 */
    int unk_34[23];

    Effect() {
        func_ov002_020ce6b0(this);
    }
} Effect;

extern "C" Vec3 data_ov002_020f383c;

static inline void Effect_Play(Effect *effect, int x, int y, int z) {
    Sprite *sprite = effect->sprite;

    if (sprite != 0) {
        ((void (*)(Sprite *, int, int, int)) sprite->vtable[0x44 / 4])(sprite, x, y, z);
    }
}

extern "C" int func_ov002_020d3e78(Unit *self, int arg1, Unit *other) {
    int result     = 0;
    Attack *attack = Unit_GetAttack(other);

    Model_SetAlpha(self->model, 1, 0xF8);
    self->unk_152 = 0;
    self->speed   = 0;
    if (other->stat->kind != 7) {
        self->gauge += attack->unk_08;
    }
    if (self->gauge >= 100) {
        int i;

        ((u8 *) data_020bd660)[0xC0] = 1;
        for (i = 0; i < 2; i++) {
            Effect *effect = new Effect;
            Vec3 pos;
            Model *model;

            func_ov002_020ce884(effect, 15, 1, 0, 1);
            model = self->model;
            pos.x = model->pos.x;
            pos.y = model->pos.y;
            pos.z = model->pos.z;
            func_ov002_020de9fc(self, &pos, 0);
            pos.x += data_ov002_020f383c.x;
            pos.y += data_ov002_020f383c.y;
            pos.z += data_ov002_020f383c.z;
            func_ov002_020cee08(effect, &pos);
            if (i == 1) {
                func_ov002_020ced80(effect, 0x1C00, 0x1C00, 0x1C00);
            } else {
                func_ov002_020ced80(effect, 0x1800, 0x1800, 0x1800);
            }
            if (i == 1) {
                Effect_Play(effect, 0x1800, 0x2000, 0);
            } else {
                Effect_Play(effect, 0x1000, 0x2000, 0);
            }
        }
        if (func_ov002_020cb1d4(data_020bd660, 7, 1) == 0) {
            void *effect = func_ov002_020cb238(data_020bd660, 0x39);

            if (effect != 0) {
                func_ov002_020ce7a0(effect);
            }
            func_ov002_020cb2f8(data_020bd660, 0x39);
            func_ov002_020cb2b0(data_020bd660);
        }
        func_ov002_020e9fbc(data_020bd660->sounds, 2, 13);
        self->unk_158 = attack->unk_07;
        Unit_SetMotion(self, 8);
        self->unk_16C &= ~2;
        self->unk_16C |= 4;
        self->unk_11C = 0x3C;
        func_ov002_020c3230(self, 0x1E);
        self->gauge = 0;
        Unit_ClearDir(self);
        result = 1;
    } else {
        self->unk_16C |= 2;
        self->unk_158 = 7;
        self->unk_11C = attack->unk_0B * 2;
        func_ov002_020c3230(self, (u32) attack->unk_0A >> 1);
        Unit_SetMotion(self, 14);
        func_ov002_020c5b94(data_020bcc00.battle, 0);
    }
    self->unk_15C = 0x3C;
    Unit_ClearDir(self);
    func_ov002_020d49a0(self, 5);
    return result;
}
