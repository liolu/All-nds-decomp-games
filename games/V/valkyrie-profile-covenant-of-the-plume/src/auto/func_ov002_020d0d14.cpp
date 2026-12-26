/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov002_020d0d14 */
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
    u8 unk_C7;
    u8 unk_C8;
    u8 unk_C9;
    u8 unk_CA;
    u8 unk_CB;
} Model;

typedef struct {
    int unk_00;
    int unk_04[5];
    int hp; /* 0x18 */
    int unk_1C[18];
    u16 unk_64;
    u16 unk_66;
    u8 unk_68[0xC];
    u16 unk_74;
    u16 unk_76;
    u16 unk_78;
    u8 unk_7A[0x79];
    u8 unk_F3;
    u8 unk_F4;
    u8 unk_F5;
    u8 unk_F6[0x16];
    u8 unk_10C;
    u8 unk_10D[3];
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

struct Icon {
    virtual void unk_vt00();
    virtual void unk_vt04();
    virtual void unk_vt08();
    virtual void unk_vt0C();
    virtual void unk_vt10();
    virtual void unk_vt14();
    virtual void unk_vt18();
    virtual void release(int arg1);
    int unk_04[12];
    int unk_34;
    u8 visible; /* 0x38 */
    u8 unk_39[7];
    u16 unk_40;
    u8 unk_42[2];
    u8 unk_44;
    u8 unk_45;
    u8 unk_46;
};

typedef struct {
    s8 unk_00; /* turns left, -1 = none */
    u8 unk_01;
    u8 unk_02[2];
    s16 unk_04;
    s16 breakRate; /* 0x06 */
    s16 unk_08;
    s16 unk_0A;
} StatusRates;

typedef struct {
    int unk_00;
    u16 flags; /* 0x04 */
    u8 kind;   /* 0x06 */
    u8 active; /* 0x07 */
    StatusRates rates; /* 0x08 */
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
    int unk_128;
    int unk_12C;
    u8 unk_130[16];
    u8 special; /* 0x140 */
    u8 unk_141;
    u8 unk_142[2];
    Script *script; /* 0x144 */
    Unit *unk_148;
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
    Skill *skills[2]; /* 0x1A4 */
    u16 id;        /* 0x1AC */
    u8 unk_1AE;
    u8 unk_1AF;
    u16 unk_1B0;
    u16 unk_1B2;
    u8 unk_1B4;
    u8 unk_1B5[3];
    int unk_1B8;
    int unk_1BC;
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
    int unk_34[6];
    void *unk_4C;
    int unk_50;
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

static inline int Script_IsDone(Script *script) {
    return script->done != 0 ? 1 : 0;
}

static inline int Fx_Mul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

extern "C" {
extern const u16 data_ov002_020f0834[][4];
extern const s16 data_0208ee10[];
u16 func_ov002_020ddc08(int max);
void func_ov002_020ea5f0(Sounds *sounds, int sound, int arg2, int channel);
int func_ov002_020ec74c(void *bank, int id, int kind, int index);
int func_ov002_020ec788(void *bank, int id, int kind);
int func_ov002_020dde70(Unit *self, Unit *target, int rate, int magic);
}

static inline void Icon_Hide(Icon *icon) {
    icon->visible = 0;
    icon->unk_40  = 1;
}

static inline void Unit_HideIcon(Unit *self) {
    self->status.active = 0;
    if (self->icon != 0) {
        Icon_Hide(self->icon);
    }
}

static inline void Unit_ReleaseIcon(Unit *self) {
    self->status.active = 0;
    if (self->icon != 0) {
        self->icon->release(0);
        self->icon = 0;
    }
}

static inline void Model_SetColor(Model *model, int color, int level) {
    model->fadeColor = color;
    model->fadeLevel = level;
}

static inline int Unit_HasSkill(Unit *self, int skill) {
    return self->unk_170 & skill ? 1 : 0;
}

static inline int Unit_CheckBreak(Unit *self, Unit *target) {
    if (Unit_HasSkill(self, 0x100) == 1) {
        return 1;
    }
    return func_ov002_020dde70(self, target, self->status.rates.breakRate, 0);
}

static inline s32 SinIdx(int index) {
    return data_0208ee10[(index >> 4) * 2];
}

static inline s32 CosIdx(int index) {
    return data_0208ee10[(index >> 4) * 2 + 1];
}

static inline int Unit_IsWeak(Unit *self) {
    int weak = 0;

    if (self->status.rates.unk_00 != -1 && self->status.rates.unk_00 == 0) {
        weak = 1;
    }
    return weak;
}

static inline void Unit_PlayAttackVoice(Unit *self, Battle **battle) {
    if (self->stat->kind != 7 && self->comboStep < 3) {
        int sound = 0;

        if (self->unk_16C & 0x800) {
            sound = func_ov002_020ec74c((*battle)->sounds->bank, self->id, 5, 0);
        } else {
            int count = func_ov002_020ec788((*battle)->sounds->bank, self->id, 4);

            if (count != 0) {
                void *bank = (*battle)->sounds->bank;

                sound = func_ov002_020ec74c(bank, self->id, 4, func_ov002_020ddc08(count));
            }
        }
        if (sound != 0) {
            func_ov002_020ea5f0((*battle)->sounds, sound, 0, self->unk_1B0);
        }
    }
}

extern "C" int func_ov002_020d0d14(Unit *self) {
    int critical;
    Model *model;
    Vec3 pos;
    int angle;
    int sound2;
    void *bank3;
    int sound3;
    void *bank1;
    int sound1;
    Battle **battle2;
    Battle **battle;
    void *bank2;
    if (self->step == 0) {
        Unit_ReleaseIcon(self);
        if (self->scripts != 0) {
            Unit_HideIcon(self);
            battle                  = &data_020bd660;
            self->model->fadeActive = 0;
            Model_SetColor(self->model, -1, 0);
            self->model->animTimer = 0x7FFF;
            model                  = (*battle)->units[self->target - 1]->model;
            pos.x                  = model->pos.x;
            pos.y                  = model->pos.y;
            pos.z                  = model->pos.z;
            angle                  = data_ov002_020f0834[self->unk_110 - 1][self->unk_11A];
            pos.x += Fx_Mul(SinIdx(angle), 0x1800);
            pos.z += Fx_Mul(CosIdx(angle), 0x1800);
            func_ov002_020bfe44(self->script, &pos);
            if (self->scripts[1] == 0) {
                {
                    self->unk_16C &= ~0x2800;
                    if (Unit_CheckBreak(self, (*battle)->units[self->target - 1]) == 1) {
                        self->unk_16C |= 0x2800;
                    }
                    critical = Unit_IsWeak(self);
                    self->unk_16C &= ~0x8000;
                    if (Unit_HasSkill(self, 0x8000) == 1) {
                        critical = 1;
                    }
                    if (critical == 1) {
                        self->unk_16C |= 0x8000;
                    }
                    if (self->stat->kind != 7 && self->comboStep < 3) {
                        sound1 = 0;
                        if (self->unk_16C & 0x800) {
                            sound1 = func_ov002_020ec74c((*battle)->sounds->bank, self->id, 5, 0);
                        } else {
                            int count = func_ov002_020ec788((*battle)->sounds->bank, self->id, 4);

                            if (count != 0) {
                                bank1  = (*battle)->sounds->bank;
                                sound1 = func_ov002_020ec74c(bank1, self->id, 4, func_ov002_020ddc08(count));
                            }
                        }
                        if (sound1 != 0) {
                            func_ov002_020ea5f0((*battle)->sounds, sound1, 0, self->unk_1B0);
                        }
                    }
                    self->step = 0;
                    func_ov002_020d49a0(self, 9);
                }

            } else {
                self->more = 0;
                if (self->unk_177 != 0) {
                    {
                        self->unk_16C &= ~0x2800;
                        if (Unit_CheckBreak(self, (*battle)->units[self->target - 1]) == 1) {
                            self->unk_16C |= 0x2800;
                        }
                        critical = Unit_IsWeak(self);
                        self->unk_16C &= ~0x8000;
                        if (Unit_HasSkill(self, 0x8000) == 1) {
                            critical = 1;
                        }
                        if (critical == 1) {
                            self->unk_16C |= 0x8000;
                        }
                        if (self->stat->kind != 7 && self->comboStep < 3) {
                            sound2 = 0;
                            if (self->unk_16C & 0x800) {
                                sound2 = func_ov002_020ec74c((*battle)->sounds->bank, self->id, 5, 0);
                            } else {
                                int count = func_ov002_020ec788((*battle)->sounds->bank, self->id, 4);

                                if (count != 0) {
                                    bank2  = (*battle)->sounds->bank;
                                    sound2 = func_ov002_020ec74c(bank2, self->id, 4, func_ov002_020ddc08(count));
                                }
                            }
                            if (sound2 != 0) {
                                func_ov002_020ea5f0((*battle)->sounds, sound2, 0, self->unk_1B0);
                            }
                        }
                        self->step = 0;
                        func_ov002_020d49a0(self, 9);
                    }

                } else {
                    func_ov002_020bfe24(self->script, self->scripts[1]);
                    self->step++;
                }
            }
        }
    }
    if (Script_IsDone(self->script) == 1) {
        self->model->unk_79 = 1;
        func_ov002_020c3230(self, 0);
        battle2 = &data_020bd660;
        {
            self->unk_16C &= ~0x2800;
            if (Unit_CheckBreak(self, (*battle2)->units[self->target - 1]) == 1) {
                self->unk_16C |= 0x2800;
            }
            critical = Unit_IsWeak(self);
            self->unk_16C &= ~0x8000;
            if (Unit_HasSkill(self, 0x8000) == 1) {
                critical = 1;
            }
            if (critical == 1) {
                self->unk_16C |= 0x8000;
            }
            if (self->stat->kind != 7 && self->comboStep < 3) {
                sound3 = 0;
                if (self->unk_16C & 0x800) {
                    sound3 = func_ov002_020ec74c((*battle2)->sounds->bank, self->id, 5, 0);
                } else {
                    int count = func_ov002_020ec788((*battle2)->sounds->bank, self->id, 4);

                    if (count != 0) {
                        bank3  = (*battle2)->sounds->bank;
                        sound3 = func_ov002_020ec74c(bank3, self->id, 4, func_ov002_020ddc08(count));
                    }
                }
                if (sound3 != 0) {
                    func_ov002_020ea5f0((*battle2)->sounds, sound3, 0, self->unk_1B0);
                }
            }
            self->step = 0;
            func_ov002_020d49a0(self, 9);
        }
    }
    return 0;
}
