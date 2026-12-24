/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020d4c90 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int unk_00[7];
    u16 flags; /* 0x1C, bit 0 = hidden */
    u16 unk_1E;
    int unk_20[12];
    s16 unk_50;
    u16 animTimer; /* 0x52 */
    u8 unk_54;
    s8 fadeColor; /* 0x55 */
    u8 fadeLevel; /* 0x56 */
    u8 unk_57[7];
    u8 fadeActive; /* 0x5E */
    u8 unk_5F;
    int unk_60[5];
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
    u8 unk_00[0xF];
    u8 unk_0F;
    u8 unk_10[0x10];
} Attack;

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
    int unk_24[0x24];
    int unk_B4;
    int unk_B8;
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
    u8 unk_140;
    u8 unk_141[3];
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
    u8 unk_178[2];
    u8 unk_17A;
    u8 unk_17B;
    int unk_17C;
    int unk_180;
    int unk_184;
    int unk_188;
    int *scripts;  /* 0x18C */
    s8 combo[4];   /* 0x190 */
    Attack *attacks[4]; /* 0x194 */
    u8 unk_1A4[8];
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
    int unk_00[4];
    Rate rates[1];
} RateTable;

typedef struct {
    int unk_00[7];
    s16 unk_1C;
    s16 unk_1E;
    int unk_20[2];
    RateTable *table; /* 0x28 */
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
    int unk_60[0x2C];
    Unit *units[24]; /* 0x110 */
    int unk_170[0x29F];
    u8 unk_BEC;
    u8 paused; /* 0xBED */
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

typedef struct {
    int unk_00[2];
    int data;
} File;

extern "C" {

extern Game data_020bcc00;

extern void *data_020b8260;

void *func_0204e330(int size);

void func_0204ffe4(void *list, void *object);

int func_ov002_020eb704(Status *status, int kind);

int func_ov002_020eb724(Status *status);

void func_ov002_020eb934(Icon *icon, int flags, int kind, int arg3);

void *func_ov002_020eb870(void *icon);

void func_ov002_020eb8a8(Icon *icon, u8 index, int file);

void func_ov002_020eb904(Icon *icon, Unit *unit);
}

extern "C" File *func_ov002_020d9558(void *files, int id, int arg2, int arg3, u8 arg4);

static inline void Model_SetFade(Model *model, int color, int level) {
    model->fadeColor = color;
    model->fadeLevel = level;
}

static inline void Unit_ClearFade(Unit *self) {
    self->model->fadeActive = 0;
    Model_SetFade(self->model, -1, 0);
    self->model->animTimer = 0x7FFF;
}

static inline void Icon_Show(Icon *icon, int visible) {
    icon->visible = visible;
    icon->unk_40  = visible;
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

struct IconObject : Icon {
    IconObject() {
        func_ov002_020eb870(this);
    }
    ~IconObject();
};

extern "C" {

static inline void Icon_SetFile(Icon *icon, u8 index, File *file) {
    func_ov002_020eb8a8(icon, index, file->data);
}

static inline void Icon_SetFile2(Icon *icon, File *file, u8 index) {
    func_ov002_020eb8a8(icon, index, file->data);
}

static inline void Unit_SetIcon(Unit *self, Icon *icon) {
    self->icon = icon;
    func_ov002_020eb904(icon, self);
}

void func_ov002_020d4c90(Unit *self) {
    int show;

    if (self->icon == 0) {
        IconObject *icon = new IconObject;

        func_ov002_020eb8a8(icon, self->index, func_ov002_020d9558(data_020bcc00.battle->files, 1, 2, 0, 0)->data);
        func_0204ffe4(data_020b8260, icon);
        self->icon = icon;
        func_ov002_020eb904(icon, self);
        Icon_Show(self->icon, 1);
        func_ov002_020eb934(self->icon, self->status.flags, self->status.kind, 0);
    }
    show = 1;
    if (self->status.kind == 1 && func_ov002_020eb704(&self->status, 9) == 1) {
        show = 0;
    }
    if (show != 0) {
        func_ov002_020eb724(&self->status);
        Unit_ClearFade(self);
        if (self->icon != 0) {
            func_ov002_020eb934(self->icon, self->status.flags, self->status.kind, 1);
        }
    }
}
}
