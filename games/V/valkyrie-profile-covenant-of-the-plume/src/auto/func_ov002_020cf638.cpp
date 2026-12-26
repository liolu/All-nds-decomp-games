/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020cf638 */
#include "m2c.h"

typedef unsigned long size_t;
struct Popup;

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
    int unk_20[2];
    int unk_28;
    int unk_2C;
    int unk_30;
    int unk_34[3];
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

struct Script {
    u8 unk_00[0x4B];
    u8 unk_4B;
    u8 unk_4C[7];
    u8 done; /* 0x53 */
    u8 unk_54[0x64];
    u8 target; /* 0xB8 */
    u8 unk_B9[0xB];
};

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
    struct Popup *unk_148;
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

static inline int Fx_Mul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

typedef struct {
    int unk_00[2];
    int unk_08;
} File;

typedef struct {
    u8 unk_00[0xC];
    u8 unk_0C;
} Entry;

struct Popup {
    void *vtable;
    int unk_04[7];
    Model *model; /* 0x20 */
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
    u8 unk_27[0x3D];
};

extern "C" {
extern int *data_ov002_020f33c8[];
extern int *data_ov002_020f3394[];
extern int *data_ov002_020f344c[];
extern int data_ov002_020f04ec[];
extern int data_ov002_020f3cf8[];
extern const u8 data_ov002_020f062a[][3];
u16 func_ov002_020ddc08(int max);
void func_ov002_020c2e3c(Unit *self, int index, File *file, int arg3, int side);
Attack *func_ov002_020d9d14(void *files, int id, u16 index);
void func_ov002_020ec208(void *arg0, int arg1, int id, int index);
void func_ov002_020bfcf4(Script *script);
void func_ov002_020bfdb4(Script *script, Unit *unit);
void func_ov002_020bfddc(Script *script, void *table);
void func_ov002_020eae68(Popup *popup);
File *func_ov002_020d9558(void *files, int arg1, int arg2, int arg3, int arg4);
void func_ov002_020dbfa8(Popup *popup, u8 arg1, int arg2, int arg3);
void func_ov002_020dc068(Popup *popup, int state, int timer);
int func_ov002_020debdc(Unit *self, int arg1);
u8 func_ov002_020d9f28(void *files, int id, int arg2);
int func_ov002_020dbddc(int weapon, int second);
Skill *func_ov002_020d9d74(void *files, int id, int arg2);
void func_ov002_020dbe38(int weapon);
Entry *func_ov002_020da0ec(void *files, int id);
int func_ov002_020da02c(void *files, int id, u8 index, int pick);
int func_ov002_020dba74(int id);
void func_ov002_020eb658(Status *status, int kind);
}

struct RealScript : public Script {
    RealScript() {
        func_ov002_020bfcf4(this);
    }
};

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

static inline void Model_SetAngles(Model *model, int x, int y, int z) {
    model->unk_5F &= ~4;
    model->unk_28 = x;
    model->unk_2C = y;
    model->unk_30 = z;
}

static inline void Model_SetScale(Model *model, int x, int y) {
    model->unk_90[0] = x;
    model->unk_90[1] = y;
}

static inline void Status_ResetRates(StatusRates *rates) {
    __builtin__clear(rates, sizeof(StatusRates));
    rates->unk_00 = -1;
    rates->unk_04 = rates->breakRate = rates->unk_08 = 100;
}

extern "C" void func_ov002_020cf638(Unit *self, int index, File *file, Stat *stat, u8 arg4) {
    int pick;
    int i;
    int k;
    int w;
    int random;
    u16 job;
    u16 id;
    u16 flags;
    int j;
    Popup *popup;
    Battle **battle;
    int scale;

    self->stat      = stat;
    self->special   = 0;
    self->unk_17A   = 0;
    self->more      = 0;
    self->attack    = 0;
    self->comboStep = 0;
    func_ov002_020c2e3c(self, index, file, 0, stat->side);
    Model_SetAngles(self->model, 0, 0, 0x10000);
    battle = &data_020bd660;
    for (i = 0; i < 4; i++) {
        self->attacks[i] = func_ov002_020d9d14((*battle)->files, stat->unk_74, i);
    }
    id       = stat->unk_78;
    self->id = id;
    if (stat->side == 1) {
        self->scripts = data_ov002_020f33c8[id];
    } else if (id <= 0x20) {
        self->scripts = data_ov002_020f33c8[id];
    } else if (id <= 0x3C) {
        if (id >= 0x32) {
            id -= 0x32;
        }
        self->scripts = data_ov002_020f3394[id];
    } else {
        if (id >= 0x64) {
            id -= 0x64;
        }
        self->scripts = data_ov002_020f344c[id];
    }
    if (arg4 == 1) {
        func_ov002_020ec208((*battle)->unk_4C, file->unk_08, self->id, index);
    }
    self->script = new RealScript;
    func_ov002_020bfdb4(self->script, self);
    func_ov002_020bfddc(self->script, data_ov002_020f04ec);
    self->target = 0;
    func_ov002_020d49a0(self, 13);
    self->unk_148 = 0;
    self->unk_14C = 0;
    if (self->id != 0x84) {
        popup = new RealPopup;
        func_ov002_020dbfa8(popup, index + 0x15, func_ov002_020d9558((*battle)->files, 1, 2, 0, 0)->unk_08, 10);
        func_ov002_020dc068(popup, 4, 0);
        popup->unk_26 = index;
        scale         = Fx_Mul(func_ov002_020debdc(self, 0), 0x800);
        Model_SetScale(popup->model, scale, scale);
        popup->model->unk_C0 = -0xC0;
        func_0204ffe4(data_020b8260, popup);
        self->unk_148 = popup;
    }
    self->index   = index;
    self->unk_1B4 = 12;
    if (self->stat->kind == 7 || self->id == 0x8A) {
        if (stat->side == 2) {
            self->unk_1B4 = func_ov002_020d9f28((*battle)->files, self->stat->unk_74, 0);
        } else {
            self->unk_1B4 = self->stat->unk_F5;
            if (self->unk_1B4 == 0) {
                self->unk_1B4 = 12;
            }
        }
    }
    w = self->unk_1B4;
    for (j = 0; j < 2; j++) {
        self->skills[j] = func_ov002_020d9d74((*battle)->files, func_ov002_020dbddc(w, j != 0 ? 1 : 0), 0);
    }
    self->unk_1B4 = w;
    func_ov002_020dbe38(w);
    self->model->unk_C0 = self->stat->kind == 7 || self->id == 0x8A ? 0xC0 : 0x100;
    self->unk_1B8       = stat->unk_10C << 12;
    if (self->stat->kind == 7 || self->stat->kind == 3) {
        self->unk_141 = 1;
    } else {
        self->unk_141 = 0;
    }
    for (i = 0; i < 4; i++) {
        self->combo[i] = -1;
    }
    if (stat->unk_00 & 8) {
        self->model->unk_C4[0] = 1;
    }
    if (stat->side == 1) {
        int kind = self->stat->unk_F4;
        int i;

        for (i = 0; i < stat->unk_F3; i++) {
            self->combo[i] = data_ov002_020f062a[kind][i];
        }
    } else {
        self->combo[0] = 3;
        self->combo[1] = 3;
        self->combo[2] = 3;
        func_ov002_020da0ec((*battle)->files, stat->unk_74);
        random = 0;
        if (self->id <= 0x84 || self->id >= 0x85) {
            random = 1;
        }
        if (self->stat->kind == 7 || self->id == 0x8A) {
            random = 0;
        }
        if (random == 1) {
            job  = stat->unk_74;
            pick = func_ov002_020ddc08(func_ov002_020da0ec((*battle)->files, job)->unk_0C);

            for (k = 0; k < 3; k++) {
                u8 attack = func_ov002_020da02c((*battle)->files, job, k, pick);

                self->combo[k] = attack == 0 ? self->combo[0] : attack + 2;
            }
        }
    }
    self->model->height = 0;
    self->unk_150       = 0;
    self->unk_15C       = 60;
    self->unk_1B2       = 0;
    self->unk_160       = 0;
    self->direction     = 0;
    self->unk_152       = 0;
    self->unk_16C       = 0;
    self->unk_172       = 0;
    self->unk_170       = 0;
    self->unk_16E       = 0;
    self->unk_175       = 0;
    self->unk_158       = 0;
    self->gauge         = 0;
    self->unk_178       = 0;
    self->speed         = 0;
    self->home.x        = 0;
    self->home.y        = 0;
    self->home.z        = 0;
    self->dir.x         = 0;
    self->dir.y         = 0;
    self->dir.z         = 0;
    self->unk_1B0       = func_ov002_020dba74(self->id);
    self->shakeTimer    = 0;
    self->flashTimer    = 0;
    self->unk_154       = 0;
    self->unk_177       = 0;
    self->step          = 0;
    self->icon          = 0;
    self->unk_184       = 0x240;
    self->attackLevel   = 0;
    self->unk_128       = 0;
    self->unk_11E[0]    = 0;
    self->unk_11E[1]    = 0;
    self->unk_11E[2]    = 0;
    self->unk_11E[3]    = 0;
    __builtin__clear(self->unk_130, 16);
    self->unk_12C = 0;
    Status_ResetRates(&self->status.rates);
    flags = self->stat->unk_66;
    if (flags == 0) {
        return;
    }
    if (flags & 0x2) {
        func_ov002_020eb658(&self->status, 1);
    }
    if (flags & 0x4) {
        func_ov002_020eb658(&self->status, 2);
    }
    if (flags & 0x8) {
        func_ov002_020eb658(&self->status, 3);
    }
    if (flags & 0x10) {
        func_ov002_020eb658(&self->status, 4);
    }
    if (flags & 0x20) {
        func_ov002_020eb658(&self->status, 5);
    }
    if (flags & 0x40) {
        func_ov002_020eb658(&self->status, 6);
    }
    if (flags & 0x80) {
        func_ov002_020eb658(&self->status, 7);
    }
    if (flags & 0x100) {
        func_ov002_020eb658(&self->status, 8);
    }
}
