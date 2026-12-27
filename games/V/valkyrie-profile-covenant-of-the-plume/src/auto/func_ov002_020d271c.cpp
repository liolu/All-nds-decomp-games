/* compiler: 2.0/sp2p2 */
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
    int unk_00[5];
    int maxHp; /* 0x14 */
    int hp;    /* 0x18 */
    u8 unk_1C[0x4A];
    u16 unk_66;
    u8 unk_68[0xA8];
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
    int unk_34[7];
    void *unk_50;
    Sounds *sounds; /* 0x54 */
    int unk_58;
    Panel *unk_5C;
    int unk_60[0x13];
    int unk_AC;
    int unk_B0;
    u16 unk_B4;
    u16 unk_B6;
    int unk_B8[0x12];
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
    int unk_A64[32];
    u8 unk_AE4;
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
int func_ov002_020cb1d4(Battle *battle, int kind, int arg2);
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
static inline void Unit_UpdateMore(Unit *self) {
    if (self->comboStep >= 3 || self->combo[self->comboStep] == -1) {
        self->more = 0;
    } else {
        self->more = 1;
    }
}
}
struct Popup {
    void *vtable;
    int unk_04[7];
    Model *model; /* 0x20 */
    u8 unk_24;
    u8 unk_25[0x3F];
};

extern "C" {
extern int data_ov002_020f3cf8[];
void func_ov002_020eae68(void *popup);
void func_ov002_020dbfcc(Popup *popup, int arg1, Model *model, int index, u16 depth, u8 arg5);
void func_ov002_020dc068(Popup *popup, int state, int timer);
void func_ov002_020ead38(Model *model, int depth, int arg2);
void func_ov002_020cea94(void *effect, int id, int slot);
void func_ov002_020cb26c(Battle *battle, int slot, void *effect);
void func_ov002_020c15a8(Script *script);
void func_ov002_020d45b8(Unit *self);
}

struct PopupBase : public Popup {
    PopupBase() {
        func_ov002_020eae68(this);
    }
    ~PopupBase();
};

struct RealPopup : public PopupBase {
    RealPopup() {
        vtable = data_ov002_020f3cf8;
        unk_24 = 0;
    }
};

typedef struct {
    u16 unk_00[3];
    u16 pressed; /* 0x06 */
} Pad;

extern "C" {
extern Pad data_020bd600;
s32 func_02067a68(s32 arg0, s32 arg1);
void func_0206a3dc(Stat *self, s32 mask);
int func_ov002_020c9610(Battle *battle, s32 arg1, s32 arg2);
s32 func_ov002_020c9a3c(Battle *battle, u8 key);
int func_ov002_020cb020(Battle *battle, s32 arg1, s32 arg2);
s32 func_ov002_020cb110(Battle *battle, s32 arg1, s32 arg2, s32 arg3);
void func_ov002_020cb39c(Battle *battle, s32 value, s32 *pos, s32 arg3, s32 arg4);
s32 func_ov002_020ccb80(Battle *battle, s32 index);
void func_ov002_020cccbc(Battle *battle);
s32 func_ov002_020cd160(Battle *battle);
s32 func_ov002_020cd61c(Battle *battle);
void func_ov002_020cd628(Battle *battle, s32 arg1);
void func_ov002_020ce8e8(void *effect);
void func_ov002_020ce908(void *effect, s32 kind, s32 arg2);
void func_ov002_020cede8(void *effect, s32 x, s32 y, s32 z);
void func_ov002_020cf5b4(void *effect, Vec3 *pos, s32 arg2);
void func_ov002_020dee8c(Unit *self, s32 *pos, s32 arg2);
void func_ov002_020df46c(void *window, s32 arg1, s32 arg2, s32 arg3);
s32 func_ov002_020ea2b0(Sounds *sounds, s32 channel);
s32 func_ov002_020ea2d4(Sounds *sounds, s32 channel);
s32 func_ov002_020ea2e4(Sounds *sounds, s32 speaker, s32 scene, s32 channel);
s32 func_ov002_020eb724(Status *status);
void func_ov002_020ecc84(Model *model, s32 arg1, s32 arg2, s32 arg3);
}

struct Effect {
    int unk_00[24];
    u8 unk_60;
    u8 slot; /* 0x61 */
    u8 unk_62[0x2E];

    Effect() {
        func_ov002_020ce6b0(this);
    }
};

static inline int Unit_TestFlag(Unit *self, int flag) {
    return (self->unk_16C & flag) ? 1 : 0;
}

static inline int Unit_TestEffect(Unit *self, int flag) {
    return (self->unk_16E & flag) ? 1 : 0;
}

static inline int Unit_TestTrait(Unit *self, int flag) {
    return (self->unk_170 & flag) ? 1 : 0;
}

static inline void Unit_SetFlag(Unit *self, int flag) {
    self->unk_16C |= flag;
}

static inline void Unit_ClearFlag(Unit *self, int flag) {
    self->unk_16C &= ~flag;
}

static inline void Model_SetFade(Model *model, s8 color, u8 level) {
    model->fadeColor = color;
    model->fadeLevel = level;
}

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

static inline void Model_SetScale(Model *model, int x, int y) {
    model->unk_90[0] = x;
    model->unk_90[1] = y;
}

static inline void Model_SetPosition(Model *model, int x, int y, int z) {
    model->pos.x = x;
    model->pos.y = y;
    model->pos.z = z;
}

static inline void Icon_Hide(Icon *icon) {
    icon->visible = 0;
    icon->unk_40  = 1;
}

static inline void Unit_Flash(Unit *self) {
    if (func_ov002_020eb724(&self->status) == 0) {
        Model_SetFade(self->model, 0, 3);
    }
    self->shakeTimer = self->unk_C4;
    self->flashTimer = 12;
    self->shakeSize  = 0x1400;
}

static inline void Unit_SetMotion(Unit *self, int motion) {
    if (func_ov002_020eb750(&self->status) != 1) {
        Model *model = self->model;

        func_ov002_020ecb3c(model);
        if (model->motion != motion) {
            model->motion      = motion;
            model->motionStart = 1;
        }
    }
}

static inline void Unit_CountDown(Unit *self) {
    if (self->unk_104 != 0) {
        self->unk_104--;
    }
}

static inline void Stat_SetHp(Stat *stat, int hp) {
    if (hp < 0) {
        hp = 0;
    } else if (stat->side == 1) {
        if (hp > 99999) {
            hp = 99999;
        }
    } else {
        if (hp > 999999) {
            hp = 999999;
        }
    }
    stat->hp = hp;
}

static inline void Model_MoveY(Model *model, int y) {
    model->pos.y += y;
}

static inline int Model_GetX(const Model *model) {
    return model->unk_90[0];
}

static inline int Model_GetY(const Model *model) {
    return model->unk_90[1];
}

static inline Model *GetModel(const Unit *self) {
    return self->model;
}

extern "C" int func_ov002_020d271c(Unit *self) {
    Battle *const *battle;
    Vec3 pos;
    s32 screen[2];

    switch (self->step) {
        case 0: {
            battle = &data_020bd660;

            Unit_SetFlag(self, 0x400);
            (*battle)->unk_B4++;
            Unit_Flash(self);
            self->status.flags = 0;
            self->status.kind  = 0;
            if (self->icon != 0) {
                func_ov002_020eb934(self->icon, 0, 0, 0);
                Icon_Hide(self->icon);
            }
            if (func_ov002_020cd160(*battle) == 1) {
                self->step = 100;
            } else {
                self->unk_104 = 90;
                self->step    = 1;
            }
            func_ov002_020cb110(*battle, self->index, 0, 1);
        }
        case 100: {
            int ready;

            if (self->unk_17B == 1) {
                ready = func_ov002_020c9610(data_020bcc00.battle, 1, 0);
            } else {
                ready = func_ov002_020cb020(data_020bcc00.battle, 0, 1);
            }
            if (ready == 1) {
                self->unk_104 = 8;
                self->step    = 1;
            }
            break;
        }
        case 1: {
            battle = &data_020bd660;

            if (func_ov002_020ea2d4((*battle)->sounds, 0) == 1) {
                func_ov002_020d45b8(self);
                break;
            }
            if (self->unk_104 <= 0 && func_ov002_020ccb80(*battle, self->index) == 1) {
                self->step = 10;
                Unit_Flash(self);
                Unit_SetFlag(self, 0x10);
                Unit_ClearFlag(self, 0x400);
                self->model->unk_C0 = 0x20;
                self->unk_104       = 4;
            }
            Unit_CountDown(self);
            func_ov002_020d45b8(self);
            break;
        }
        case 10:
            if (self->special == 1) {
                break;
            }
            if (self->unk_104 <= 0) {
                u16 effects = self->unk_16E;
                int broken  = (effects & 0x80) ? 1 : 0;

                if (broken == 1) {
                    self->unk_16E = effects & ~0x80;
                    self->step    = 80;
                    break;
                }
                {
                    Model *model   = self->model;
                    Effect *effect = new Effect;

                    func_ov002_020ce908(effect, 13, 3);
                    func_ov002_020cede8(effect, model->pos.x, model->pos.y, model->pos.z);
                    effect->slot = self->index;
                    if (self->id == 0x84) {
                        func_ov002_020ce8e8(effect);
                    }
                    if (func_ov002_020ea2e4(data_020bcc00.battle->sounds, self->id, 8, 1) == 0) {
                        self->unk_104 = 60;
                        self->step    = 20;
                    } else {
                        self->unk_104 = 90;
                        self->step    = 2;
                    }
                    if (self->unk_148 != 0) {
                        Model_SetVisible(((Unit *) self->unk_148)->model, 0);
                    }
                    self->shakeTimer = 0xF0;
                }
            } else {
                self->unk_104--;
            }
            break;
        case 20: {
            battle = &data_020bd660;

            if (func_ov002_020ea2d4((*battle)->sounds, 1) == 0 || self->unk_104 <= 0) {
                func_ov002_020ea2b0((*battle)->sounds, 1);
                self->step = 2;
            }
            Unit_CountDown(self);
            break;
        }
        case 2: {
            battle = &data_020bd660;

            if (func_ov002_020ea2d4((*battle)->sounds, 1) == 0) {
                if (self->unk_104 > 0) {
                    self->unk_104--;
                } else {
                    self->model->shakeX = 0;
                    Unit_SetFlag(self, 0x40);
                    func_02067a68(1, 0x30);
                    self->step++;
                }
            } else {
                Battle *current = *battle;

                if (data_020bd600.pressed & 0xC03) {
                    func_ov002_020ea2b0(current->sounds, 1);
                }
            }
            if (self->shakeTimer < 30) {
                self->shakeTimer = 120;
            }
            func_ov002_020d45b8(self);
            break;
        }
        case 3: {
            int model = (int) GetModel(self);
            int x     = self->model->unk_90[0];
            int y     = self->model->unk_90[1];
            int timer;
            int limit;

            if (self->id == 0x84) {
                x -= 0x40;
                y += 0x40;
            } else {
                x -= 0x55;
                y += 0x80;
            }
            ((Model *) model)->unk_90[0] = x;
            ((Model *) model)->unk_90[1] = y;
            if (self->id == 0x84) {
                limit = 0x40;
                timer = self->unk_104;
            } else {
                limit = 0x10;
                timer = self->unk_104;
            }
            if (timer != limit) {
                self->unk_104 = timer + 1;
            } else {
                func_ov002_020ecc84(self->model, 2, 0, 0);
            }
            if (x <= 0x80) {
                Model_SetVisible(self->model, 0);
                self->step++;
                func_ov002_020bfe24(self->script, self->scripts[0]);
                Model_SetScale(self->model, 0x1000, 0x1000);
                if (Unit_TestTrait(self, 0x1000) == 0) {
                    Unit_SetFlag(self, 0x40);
                }
                self->unk_104 = 15;
            } else {
                ((Model *) model)->pos.y += 0x40;
            }
            if (self->shakeTimer < 30) {
                self->shakeTimer = 120;
            }
            func_ov002_020d45b8(self);
            break;
        }
        case 4: {
            battle = &data_020bd660;

            if (func_ov002_020ea2d4((*battle)->sounds, 1) == 0 && self->unk_104 <= 0) {
                if (Unit_TestTrait(self, 0x1000) == 1) {
                    func_ov002_020cd628(*battle, 0xD0);
                    self->step = 200;
                } else {
                    self->state = 0;
                    self->unk_16C |= 0xA0;
                    func_ov002_020c9a3c(*battle, self->index);
                    self->stat->hp = 0;
                    self->stat->unk_66 |= 1;
                    func_ov002_020cccbc(*battle);
                    self->step = 99;
                }
            } else {
                self->unk_104--;
            }
            break;
        }
        case 80: {
            func_ov002_020dee8c(self, screen, 0);
            battle = &data_020bd660;
            func_ov002_020cccbc(*battle);
            func_0206a3dc(self->stat, 0x17F);
            func_ov002_020cb39c(*battle, 1, screen, 0, 2);
            func_ov002_020e9fbc((*battle)->sounds, 0x11, 0);
            self->stat->hp = 1;
            Unit_SetMotion(self, 0);
            self->unk_104 = 80;
            self->step    = 230;
            func_ov002_020df46c((*battle)->unk_50, 2, 3, 90);
            break;
        }
        case 200: {
            battle = &data_020bd660;

            if (func_ov002_020cd61c(*battle) == 0) {
                Effect *effect;
                int x;
                int z;

                func_ov002_020cccbc(*battle);
                func_0206a3dc(self->stat, 0x17F);
                Stat_SetHp(self->stat, self->stat->maxHp);
                func_ov002_020cccbc(*battle);
                x      = self->model->pos.x;
                z      = self->model->pos.z;
                effect = (Effect *) func_0204e330(0x90);
                if (effect != 0) {
                    func_ov002_020ce6b0(effect);
                }
                func_ov002_020ce884(effect, 0xD0, 1, 0, 1);
                pos.x = x;
                pos.y = 0x800;
                pos.z = z;
                func_ov002_020cf5b4(effect, &pos, -0x1000);
                Model_SetPosition(self->model, x, 0xA00, z);
                self->unk_104 = 60;
                self->step    = 210;
            } else {
                self->unk_104--;
            }
            break;
        }
        case 210:
            if (self->unk_104 == 50) {
                func_ov002_020e9fbc(data_020bcc00.battle->sounds, 0x10, 0);
            } else if (self->unk_104 == 0) {
                self->step = 220;
            }
            Unit_CountDown(self);
            break;
        case 220:
            Model_SetScale(self->model, 0x1000, 0x1000);
            Unit_SetMotion(self, 0);
            if (self->unk_148 != 0) {
                Model_SetVisible(((Unit *) self->unk_148)->model, 1);
            }
            Model_SetVisible(self->model, 1);
            func_ov002_020ecc84(self->model, 1, 1, 0);
            self->unk_104 = 64;
            self->step    = 230;
            break;
        case 230:
            if (self->unk_104 != 0) {
                if (self->unk_104 % 4 == 0) {
                    RealPopup *popup = new RealPopup;

                    func_ov002_020dbfcc(popup, 1, self->model, self->index, self->model->depth, 0);
                    func_ov002_020dc068(popup, 20, 12);
                    Model_SetFade(popup->model, 5, 1);
                    popup->model->unk_79 = 0;
                    popup->model->unk_C0 = 0x200;
                    func_ov002_020ead38(popup->model, self->model->depth, self->model->unk_76);
                    func_0204ffe4(data_020b8260, popup);
                }
                self->unk_104--;
            } else {
                int ok = 0;

                self->shakeTimer    = 0;
                self->model->shakeX = 0;
                self->model->shakeY = 0;
                if (func_ov002_020eb724(&self->status) != 1) {
                    ok = 1;
                }
                if (ok) {
                    self->model->fadeActive = 0;
                    Model_SetFade(self->model, -1, 0);
                    self->model->animTimer = 0x7FFF;
                }
                self->step = 240;
            }
            break;
        case 240:
            self->unk_16C = 0;
            func_ov002_020d49a0(self, 0);
            break;
        case 99:
            break;
    }
    return 0;
}
