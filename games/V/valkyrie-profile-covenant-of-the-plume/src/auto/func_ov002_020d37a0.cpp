/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d37a0 */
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
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13[0xD];
} Attack;

typedef struct {
    u8 unk_00[0xA];
    s8 unk_0A;
    u8 unk_0B[2];
    u8 unk_0D;
    u8 unk_0E;
    u8 unk_0F;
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
    u8 unk_15D[3];
    int unk_160;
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
    Skill *weapons;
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

typedef struct {
    int speed;
    int gravity;
    int unk_08[2];
} Launch;

typedef struct {
    Launch rows[4];
    int again[4];
} LaunchTable;

extern const u8 data_ov002_020f0614[];
extern const u16 data_ov002_020f0620[];
extern u16 data_ov002_020f063c[];
extern const u16 data_ov002_020f063e[];
extern const s16 data_0208ee10[];

int func_02001108(Vec3 *v);
int func_ov002_020d4460(Unit *self, int kind);
LaunchTable *func_ov002_020d9ddc(void *files);
s32 func_ov002_020ddc08(s32 max);
int func_ov002_020de258(int effect, int chance, Stat *source, Stat *stat);
void func_ov002_020ea5f0(Sounds *sounds, int voice, int arg2, int arg3);
void func_ov002_020eb658(Status *status, int kind);
int func_ov002_020eb724(Status *status);
int func_ov002_020eb798(Status *status);
void func_ov002_020eb820(Status *status, int kind);
int func_ov002_020ec74c(void *bank, int id, int kind, int index);
int func_ov002_020ec788(void *bank, int id, int kind);

static inline void Vec3_Set(Vec3 *v, int x, int y, int z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3_Copy(Vec3 *out, const Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline int Unit_HasFlag(Unit *self, int flag) {
    return self->unk_16C & flag ? 1 : 0;
}

static inline int FxMul(int a, u32 b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline s16 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}

static inline s16 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}

static inline void Unit_PlayVoice(Unit *self, int kind) {
    Battle **battle = &data_020bd660;
    int voice       = 0;
    int count       = func_ov002_020ec788((*battle)->sounds->bank, self->id, kind);

    if (count != 0) {
        void *bank = (*battle)->sounds->bank;

        voice = func_ov002_020ec74c(bank, self->id, kind, func_ov002_020ddc08(count));
    }
    if (voice != 0) {
        func_ov002_020ea5f0((*battle)->sounds, voice, 0, self->unk_1B0);
    }
}

static inline void Unit_SetLaunch(Unit *self, int speed, int gravity) {
    self->unk_180 = speed;
    self->unk_184 = gravity;
}

void func_ov002_020d37a0(Unit *self, int arg1, Unit *other, int arg3, u8 arg4) {
    Attack *attack;
    Attack copy;

    Model_SetAlpha(self->model, 1, 0xF8);
    if (self->unk_16C & 0x20) {
        return;
    }
    if (self->unk_16C & 2) {
        self->unk_158 = 0;
        self->gauge   = 0;
        self->unk_16C &= ~2;
    }
    if (arg4 == 1) {
        Skill *skill = other->weapons;

        attack = &copy;
        if (other->attackLevel != 0) {
            skill += other->attackLevel - 1;
        }
        copy.unk_0B = skill->unk_0F;
        copy.unk_0A = skill->unk_0E;
        copy.unk_09 = skill->unk_0D;
    } else {
        attack = Unit_GetBaseAttack(other);
        if (other->attackLevel != 0) {
            attack += other->attackLevel - 1;
        }
    }
    if (func_ov002_020eb798(&self->status) != 1) {
        Unit_PlayVoice(self, 6);
    }
    if (self->unk_16C & 4) {
        if (self->unk_11C >= 0x78) {
            self->unk_11C = 0x78;
        } else {
            self->unk_11C += attack->unk_0B + 1;
        }
    } else {
        self->unk_11C = attack->unk_0B + 1;
    }
    func_ov002_020c3230(self, attack->unk_0A);
    if (func_ov002_020eb724(&self->status) == 0) {
        Model *model     = self->model;
        model->fadeColor = 0;
        model->fadeLevel = 3;
    }
    self->shakeTimer = self->unk_C4;
    self->flashTimer = 12;
    self->shakeSize  = 0x1400;
    if (Unit_HasFlag(self, 0x4000) == 1 || self->unk_152 == 8 || self->unk_152 == 10) {
        u8 kind = data_ov002_020f0614[attack->unk_09];

        if (kind < 4) {
            return;
        }
        if (kind >= 7) {
            return;
        }
        self->unk_158 = kind;
        func_ov002_020eb820(&self->status, 9);
        if (self->icon != 0) {
            func_ov002_020eb934(self->icon, self->status.flags, self->status.kind, 0);
            self->icon->unk_46 = 0;
        }
        self->unk_16C &= ~0x4000;
    } else {
        u8 kind = data_ov002_020f0614[attack->unk_09];

        if (self->unk_158 <= kind) {
            self->unk_158 = kind;
        }
    }
    if (self->id == 0x84) {
        self->unk_158 = 0;
    }
    if (func_ov002_020d4460(other, 5) == 1 && func_ov002_020de258(9, 100, other->stat, self->stat) == 1) {
        func_ov002_020eb658(&self->status, 9);
    }
    if (self->unk_160 == 0) {
        self->unk_160 = arg3;
    } else if (self->unk_160 != arg3 && self->unk_160 != data_ov002_020f063c[self->unk_158 * 2]) {
        if (self->unk_158 == 0) {
            self->unk_158 = 0;
        }
    }
    if (self->unk_158 == 6) {
        self->speed   = 0;
        self->unk_17C = 0;
    } else if (self->unk_158 >= 4) {
        if (attack->unk_09 < 7) {
            LaunchTable *table = func_ov002_020d9ddc(data_020bcc00.battle->files);

            if (!(self->unk_16C & 8)) {
                self->unk_180 = table->rows[attack->unk_09 - 4].speed;
                self->unk_184 = table->rows[attack->unk_09 - 4].gravity;
                if (self->unk_184 < 0x40) {
                    Unit_SetLaunch(self, 0x3FF0, 0x240);
                }
            } else if (self->unk_180 < 0) {
                u8 n = (attack->unk_11 & 0xF0) >> 4;

                if (n > 3) {
                    n = 0;
                }
                self->unk_180 = table->again[n - 1];
            }
            self->unk_16C |= 8;
        } else if (self->unk_16C & 8) {
            self->unk_180 = -0x4000;
            self->unk_184 = 0x800;
        } else {
            self->unk_158 = 0;
            self->unk_180 = 0x3FF0;
            self->unk_184 = 0x240;
        }
        self->unk_17C = 0;
    } else if (attack->unk_09 != 0) {
        if (func_ov002_020eb750(&self->status) == 1) {
            self->unk_158 = 0;
            Vec3_Set(&self->dir, 0, 0, 0);
            self->unk_17C = 0;
        } else {
            Vec3 v;
            int length;
            int dx;
            int dz;

            if (Unit_HasFlag(self, 4) == 1) {
                Vec3_Set(&v, 0, 0, 0);
            } else if (self->unk_16C & 1) {
                Vec3_Copy(&v, &self->home);
            } else {
                Vec3_Set(&v, 0, 0, 0);
            }
            dx = FxMul(CosIdx(data_ov002_020f0620[other->model->direction]), data_ov002_020f063c[self->unk_158 * 2]);
            dz = FxMul(SinIdx(data_ov002_020f0620[other->model->direction]), data_ov002_020f063c[self->unk_158 * 2]);
            v.x += dx;
            v.y = 0;
            v.z -= dz;
            self->speed += data_ov002_020f063e[self->unk_158 * 2];
            if (self->speed >= 0x200) {
                self->speed = 0x200;
            }
            length = func_02001108(&v);
            if (length < 0x80) {
                Vec3_Set(&self->dir, 0, 0, 0);
            } else if ((f32) length < 5120.0f) {
                Vec3_Copy(&self->home, &v);
                Vec3_Copy(&self->dir, &v);
                self->dir.x /= 2;
                self->dir.z /= 2;
                if (self->unk_160 == 0) {
                    self->unk_160 = arg3;
                }
                self->unk_17C = length;
            }
        }
    }
    self->unk_15C = 0x1E;
    self->unk_152 = 0;
    Unit_SetMotion(self, 8);
    func_ov002_020d49a0(self, 5);
    self->unk_16C |= 1;
    self->more = 0;
}
}
