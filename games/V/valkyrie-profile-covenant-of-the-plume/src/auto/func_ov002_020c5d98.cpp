/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c5d98 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" void *func_0204e330(size_t);

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x78];
    u8 motionStart; /* 0x78 */
    u8 unk_79[0xB];
    Vec3 pos;       /* 0x84 */
    u8 unk_90[0x14];
    s32 direction;  /* 0xA4 */
    u8 unk_A8[0xA];
    u16 motion;     /* 0xB2 */
    u8 unk_B4[0xC];
    s32 unk_C0;
} Model;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    u8 unk_1C[0xF6];
    u8 side; /* 0x112 */
} Stat;

struct Unit;

typedef struct {
    s32 unk_00[7];
    void (*destroy)(struct Unit *, s32);
} UnitVt;

typedef struct Unit {
    const UnitVt *vtable;
    u8 unk_04[0x10];
    u8 flags; /* 0x14, bit 0 = hidden */
    u8 unk_15[0xB];
    Model *model; /* 0x20 */
    u8 unk_24[0xA8];
    Stat *stat; /* 0xCC */
    u8 unk_D0[0x40];
    s32 unk_110;
    s32 state; /* 0x114 */
    u8 unk_118[2];
    u8 unk_11A;
    u8 unk_11B[0x49];
    u8 index; /* 0x164 */
    u8 unk_165[0x15];
    u8 unk_17A;
    u8 unk_17B[0x41];
    void *unk_1BC;
} Unit;

typedef struct {
    u16 id;
    u8 unk_02[2];
    u8 unit_id; /* 0x04 */
    u8 unk_05[3];
    Stat *stat;     /* 0x08 */
    void *resource; /* 0x0C */
    Unit *unit;     /* 0x10 */
    void *unk_14;
    Vec3 home;      /* 0x18 */
    Vec3 pos;       /* 0x24 */
    s32 direction;  /* 0x30 */
    s32 place;      /* 0x34 */
    u16 order;      /* 0x38 */
    u16 number;     /* 0x3A */
    u8 unk_3C[5];
    u8 state;       /* 0x41 */
    u8 unk_42[0x3E];
} Slot;

/* One pending or loaded file. */
typedef struct {
    u8 unk_04;
    u8 loaded;
    u8 unk_06;
    u8 unk_07;
    u16 id;
    u8 unk_0A[2];
    s32 data;
} FileEntry;

typedef struct {
    u8 count;
    u8 busy;
    u8 unk_02[2];
    FileEntry entries[0x40];
} FileQueue;

typedef struct {
    u8 unk_00[0x298];
    u8 unk_298[0x40];
    u8 flags; /* 0x2D8 */
} Camera;

typedef struct {
    s32 unk_00;
    Camera *camera;
} CameraSlot;

typedef struct {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[3];
    Camera *camera; /* 0x18 */
    u8 unk_1C[0x10];
    Vec3 pos; /* 0x2C */
    u8 unk_38[0x9B];
    u8 target; /* 0xD3 */
    u8 unk_D4[0x64];
    s32 unk_138;
    u8 unk_13C[0x18];
    s32 unk_154;
    s32 unk_158;
} Formation;

typedef struct {
    u8 unk_00[0x16];
    u16 state;
    u8 unk_18[0x10];
    Camera *camera; /* 0x28 */
    u8 unk_2C[0x20];
    u16 unk_4C;
} Event;

typedef struct {
    u8 unk_00[0x1C];
    u8 mode;
} Window;

typedef struct {
    u8 unk_00[0x2138];
    u8 unk_2138;
} Turn;

typedef struct {
    u8 unk_00[0x24];
    u16 done;
} PanelFile;

/* The panel's virtual functions, seen from outside. */
struct PanelBase {
    virtual ~PanelBase();
};

struct Panel {
    void *vtable;
    s32 unk_04;
    PanelFile *file; /* 0x08 */
    u8 unk_0C[0x10];
    u16 unk_1C[2][4];
    u16 unk_2C[2][4];
    u16 unk_3C[2][4];
    u16 unk_4C[2][4];
    u8 unk_5C[4];
    s32 unk_60;
    s32 unk_64;
    u8 unk_68[0x258];

    Panel();
};

extern "C" void func_ov002_020ce6b0(void *);

struct Effect {
    u8 unk_00[0x21];
    u8 done; /* 0x21 */
    u8 unk_22[0x6E];

    Effect() {
        func_ov002_020ce6b0(this);
    }
};

struct Cursor {
    u8 unk_00[0x34];
    s32 count;
    s32 value;
    s32 unk_3C;
};

typedef struct {
    u8 unk_00[0x26C];
    u16 unk_26C;
} Board;

typedef struct {
    s32 unk_00[4];
    s32 heap; /* 0x10 */
    s32 unk_14[5];
    void *files; /* 0x28 */
    Event *event;
    Formation *formation; /* 0x30 */
    Camera *camera;       /* 0x34 */
    Camera *eventCamera;  /* 0x38 */
    s32 unk_3C;
    Cursor *cursor; /* 0x40 */
    Board *board;   /* 0x44 */
    Turn *turn;     /* 0x48 */
    Window *window; /* 0x4C */
    void *unk_50;
    void *sounds;   /* 0x54 */
    Panel *panel;   /* 0x58 */
    void *gauge;    /* 0x5C */
    void *textures[16]; /* 0x60 */
    s32 *archive;   /* 0xA0 */
    s32 unk_A4;
    s32 unk_A8;
    s32 unk_AC;
    u8 unk_B0[2];
    u16 unk_B2;
    u8 unk_B4[8];
    u8 unk_BC;
    u8 unk_BD;
    u8 unk_BE[0x1A];
    Effect *effect; /* 0xD8 */
    s32 unk_DC;
    s32 unk_E0;
    s32 unk_E4;
    s32 unk_E8;
    s32 unk_EC;
    s32 unk_F0;
    s32 unk_F4;
    s32 unk_F8;
    u8 unk_FC[2];
    u16 timer;     /* 0xFE */
    s32 phase;     /* 0x100 */
    s32 lastPhase; /* 0x104 */
    s32 state;     /* 0x108 */
    u8 unk_10C;
    u8 unk_10D;
    u8 unk_10E;
    u8 unk_10F;
    Unit *units[0x46]; /* 0x110 */
    u8 used[0x39];     /* 0x228 */
    u8 places[0xC];    /* 0x261 */
    u8 numA;           /* 0x26D */
    u8 numB;
    u8 active; /* 0x26F */
    u8 target; /* 0x270 */
    u8 targetId;
    u8 unk_272[2];
    Vec3 center; /* 0x274 */
    u8 unk_280[0x14];
    Slot a[5];  /* 0x294 */
    Slot b[12]; /* 0x514 */
    void *unk_B14;
    void *unk_B18;
    u8 unk_B1C;
    u8 unk_B1D;
    u8 unk_B1E[0xCD];
    u8 unk_BEB;
    u8 unk_BEC;
    u8 unk_BED;
    u8 unk_BEE;
    u8 unk_BEF[0x77];
    u16 unk_C66;
    u16 unk_C68[6];
    FileQueue *queue; /* 0xC74 */
    void *unk_C78[4];
    void *unk_C88[4];
} Battle;

typedef struct {
    u8 unk_00[0x2A];
    u8 doneA;
    u8 unk_2B[0xF];
    u8 doneB;
} Fade;

typedef struct {
    u8 unk_00[0xA48];
    void *loader; /* 0xA48 */
    u8 unk_A4C[8];
    Fade *fade;   /* 0xA54 */
    u8 unk_A58[8];
    Battle *battle; /* 0xA60 */
} Game;

typedef struct {
    u16 unk_00[3];
    u16 pressed;
} Keys;

extern "C" {
extern Game data_020bcc00;
extern Battle *data_020bd660;
extern Keys data_020bd600;
extern CameraSlot *data_020b8ba0;

void func_0205af40(Camera *);
void func_0205b944(Camera *);
void func_02066b04(Fade *, s32, s32, s32);
void func_02066b68(Fade *, s32, s32);
void func_0204e454(void *) throw();
void func_02058518(void *);
void func_0205880c(void *, void *);
void func_0205896c(void *);
s32 func_02064b08(void *, void *, s32);
s32 func_02066f00(void *, s32, s32, s32, u8);

void func_ov002_020c451c(Battle *, s32, s32);
s32 func_ov002_020c458c(Battle *, s32);
void func_ov002_020c4630(Battle *, s32, s32, s32);
s32 func_ov002_020c4c2c(Battle *, s32, s32);
void func_ov002_020c4ec0(Battle *, s32);
s32 func_ov002_020c5c00(Battle *);
void func_ov002_020c6d90(Battle *, s32);
void func_ov002_020cb5fc(Battle *, s32);
void func_ov002_020cb6e0(Battle *);
void func_ov002_020cc638(Battle *);
void func_ov002_020cccc8(Battle *, s32);
void func_ov002_020cd3a4(Battle *, s32, s32);
void func_ov002_020d7a88(Formation *, s32, u16);
void func_ov002_020d8304(Formation *);
void *func_ov002_020d93d0(void *, s32, s32, s32, u8);
s32 func_ov002_020d9758(void *, s32);
void *func_ov002_020d9a2c(void *, const u16 *, const u8 *, u32);
void func_ov002_020d9cc4(void *);
s32 func_ov002_020de388(Vec3 *, Vec3 *, s32);
void func_ov002_020df334(void *, s32, s32, s32, s32);
void func_ov002_020e4704(Cursor *, s32, s32);
s32 func_ov002_020e4734(Cursor *);
void func_ov002_020e4ce0(Cursor *, void *);
void func_ov002_020e7004(Cursor *, const u16 *, s32);
void func_ov002_020e7b74(Board *, s32, s32);
void func_ov002_020e897c(void *);
void func_ov002_020e8a44(void *);
void func_ov002_020ea07c(void *, s32);
void func_ov002_020ea1e4(void *);
void func_ov002_020ea2b0(void *, s32);
s32 func_ov002_020ea2d4(void *, s32);
s32 func_ov002_020ea2e4(void *, s32, s32, s32);
void func_ov002_020ec090(Window *, void *);

typedef struct {
    s32 x;
    s32 z;
} Point;

extern const u8 data_ov002_020f0718[];
extern const u8 data_ov002_020f0724[];
extern const u16 data_ov002_020f075c[];
extern const u16 data_ov002_020f0764[];
extern const Point data_ov002_020f0924[][4];
extern const u16 data_ov002_020f109c[];
extern const u16 data_ov002_020f10a8[];
extern const u8 data_ov002_020f10c0[];
extern const u16 data_ov002_020f10d0[];
extern const u16 data_ov002_020f112c[];
}

struct Gauge {
    u8 unk_00[0x290];

    Gauge() {
        func_ov002_020e897c(this);
    }
};

struct Sprite {
    u8 unk_00[0x1C];
    u16 unk_1C;
    u8 unk_1E[0xA];
    Vec3 pos; /* 0x28 */
    u8 unk_34[0x14];
    s32 scaleX; /* 0x48 */
    s32 scaleY;
    u8 unk_50[0xC];
    u8 unk_5C;
    u8 unk_5D[2];
    u8 flags; /* 0x5F */

    Sprite() {
        func_02058518(this);
    }
};

struct Holder {
    Battle *p;

    Battle *Get() {
        return p;
    }
};

/* Position of a file in the queue, or -1. */
static inline s32 FileQueue_Find(FileQueue *queue, s32 id) {
    s32 i;
    for (i = 0; i < 0x40; i++) {
        if (queue->entries[i].id == id) {
            break;
        }
    }
    if (i == 0x40) {
        i = -1;
    }
    return i;
}

/* Takes a loaded file out of the queue, 0 when it is not there. */
static inline s32 Battle_TakeFile(Battle *self, s32 id) {
    s32 found = 0;
    s32 i     = FileQueue_Find(self->queue, id);
    if (i != -1) {
        self->queue->entries[i].loaded = 0;
        found                          = 1;
        self->queue->entries[i].id     = 0;
        self->queue->count--;
    }
    return found != 1 ? 0 : self->queue->entries[i].data;
}

static inline s32 Battle_LoadFile(Battle *self, s32 id) {
    s32 data = Battle_TakeFile(self, id);
    if (data == 0) {
        data = func_02066f00(data_020bcc00.loader, id, self->heap, 0, 0);
    }
    return data;
}

static inline void Battle_RequestFiles(Battle *self, const u16 *ids, const u8 *flags, int count) {
    for (int i = 0; i < count; i++) {
        if (flags != 0) {
            func_ov002_020cd3a4(self, ids[i], flags[i]);
        } else {
            func_ov002_020cd3a4(self, ids[i], 0);
        }
    }
}

static inline void Battle_ShowPlaces(Battle *self) {
    s32 mask = 0;
    for (int i = 0; i < self->numA; i++) {
        mask |= 1 << self->a[i].place;
    }
    func_ov002_020d7a88(self->formation, self->unk_AC == 0 ? 1 : self->unk_AC != 3 ? 7 : 8, mask);
}

static inline void Battle_SetOrders(Battle *self) {
    int count;
    Slot *slots;
    if (self->unk_A4 == 1 || self->unk_A4 == 2) {
        count = self->numA;
        slots = self->a;
    } else {
        count = self->numB;
        slots = self->b;
    }
    for (int i = 0; i < count; i++) {
        self->unk_C68[i] = data_ov002_020f0764[slots[i].order];
    }
}

static inline Slot *Battle_GetSlots(Battle *self, int *count) {
    if (self->unk_A4 == 1 || self->unk_A4 == 2) {
        *count = self->numA;
        return self->a;
    }
    *count = self->numB;
    return self->b;
}

static inline void Battle_SetOrder(Battle *self, int i, u16 order) {
    self->unk_C68[i] = data_ov002_020f0764[order];
}

static inline void Battle_SetOrders2(Battle *self, Slot *slots, int count) {
    for (int i = 0; i < count; i++) {
        self->unk_C68[i] = data_ov002_020f0764[slots[i].order];
    }
}

static inline s32 Point_GetX(const Point *self) {
    return self->x;
}

static inline s32 Point_GetZ(const Point *self) {
    return self->z;
}

static inline const Point *Place_Get(s32 place, s32 number) {
    u32 row = place - 1;
    return &data_ov002_020f0924[row][number];
}

static inline Battle *Game_GetBattle() {
    return data_020bcc00.battle;
}

static inline s32 Battle_IsDefense(const Battle *self) {
    s32 result = 0;
    if (self->unk_A4 == 2 || self->unk_A4 == 4) {
        result = 1;
    }
    return result;
}

static inline s32 Battle_GetSide(const Battle *self) {
    if (self->unk_A8 == 1 || self->unk_A8 == 4) {
        return 1;
    }
    return 2;
}

static inline void Cursor_SetCount(Cursor *self, s32 count) {
    self->count = count;
    self->value = 0;
}

static inline void Sprite_SetScale(Sprite *self, s32 x, s32 y) {
    self->scaleX = x;
    self->scaleY = y;
    self->flags &= ~4;
}

static inline void Sprite_SetPos(Sprite *self, s32 x, s32 y, s32 z) {
    self->pos.x = x;
    self->pos.y = y;
    self->pos.z = z;
}

static inline void Battle_CreateSprite(Battle *self) {
    Sprite *sprite;
    void *image;
    image = self->unk_B14 = func_ov002_020d9a2c(self->files, data_ov002_020f075c, data_ov002_020f0724, 0);
    sprite                = new Sprite;
    func_0205880c(sprite, image);
    func_0205896c(sprite);
    sprite->unk_5C = 0;
    sprite->flags &= ~4;
    Sprite_SetScale(sprite, 0x1000, 0x1000);
    Sprite_SetPos(sprite, 0, 0, 0x20000);
    self->unk_B18  = sprite;
    sprite->unk_1C = 1;
    func_ov002_020e4ce0(self->cursor, self->unk_B14);
    func_ov002_020ec090(self->window, self->unk_B14);
}

static inline void Battle_SetPhase(Battle *self, s32 phase, s32 state) {
    self->lastPhase = self->phase;
    self->phase     = phase;
    self->state     = state;
    self->timer     = 0;
}

/* Prepares the battle: places the units, loads the files, opens the first phase. */
extern "C" void func_ov002_020c5d98(Battle *self) {
    Holder *battle;
    switch (self->state) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5: {
            if (self->queue->busy != 0) {
                return;
            }
            if (func_ov002_020c5c00(self) != 1) {
                return;
            }
            func_ov002_020d9cc4(self->files);
            func_ov002_020cccc8(self, 0);
            func_ov002_020d93d0(self->files, 1, 1, 0, 0);
            func_ov002_020d93d0(self->files, 1, 2, 0, 0);
            for (int i = 0; i < 5; i++) {
                s32 place = self->a[i].place;
                if (place == 0) {
                    place = 2;
                }
                s32 number           = self->places[place];
                self->a[i].place     = place;
                self->a[i].number    = number;
                self->a[i].direction = data_ov002_020f0718[place - 1];
                const Point *pt      = &data_ov002_020f0924[(u32) (place - 1)][number];
                s32 x                = pt->x + 0x1400;
                self->a[i].pos.x     = x;
                self->a[i].home.x    = x;
                self->a[i].pos.y     = 0xA00;
                self->a[i].home.y    = 0xA00;
                self->a[i].home.z = self->a[i].pos.z = pt->z - 0xC00;
                self->places[place]                  = number + 1;
            }
            for (int i = 0; i < 12; i++) {
                self->b[i].number = i;
                self->b[i].home.x = self->b[i].pos.x = 0;
                self->b[i].home.y = self->b[i].pos.y = 0xA00;
                self->b[i].home.z = self->b[i].pos.z = 0;
                self->b[i].number                    = 0;
            }
            self->numA = 1;
            func_ov002_020c4630(self, 0, 1, 0);
            func_ov002_020c4c2c(self, 0, 1);
            func_ov002_020c4ec0(self, 0);
            self->archive = (s32 *) Battle_LoadFile(self, 7);
            battle        = (Holder *) &data_020bd660;
            func_ov002_020cd3a4(battle->p, func_ov002_020d9758(battle->p->files, 0xD), 0xD);
            func_ov002_020cd3a4(battle->p, func_ov002_020d9758(battle->p->files, 0xF), 0xF);
            func_ov002_020cd3a4(battle->p, func_ov002_020d9758(battle->p->files, 0xB0), 0xB0);
            func_ov002_020c451c(self, 1, 0);
            func_ov002_020c451c(self, 0, 0);
            self->state = 6;
            return;
        }
        case 6: {
            void *data;
            if (self->archive != 0 && (data = (u8 *) self->archive + self->archive[self->timer]) != 0) {
                func_02064b08(self->textures[self->timer], data, 0);
            }
            self->timer++;
            if ((s32) self->timer > 12) {
                if (self->archive != 0) {
                    func_0204e454(self->archive);
                    self->archive = 0;
                }
            } else {
                if (self->timer == 1) {
                    func_ov002_020ea07c(self->sounds, 0xD);
                }
                return;
            }
            if (self->queue->busy != 0) {
                return;
            }
            func_ov002_020cccc8(self, 1);
            func_ov002_020c4c2c(self, 1, 1);
            func_ov002_020c4ec0(self, 1);
            Battle_ShowPlaces(self);
            int i;
            Slot *slots;
            int count;
            if (self->unk_A4 == 1 || self->unk_A4 == 2) {
                count = self->numA;
                slots = self->a;
            } else {
                count = self->numB;
                slots = self->b;
            }
            for (i = 0; i < count; i++) {
                self->unk_C68[i] = data_ov002_020f0764[slots[i].order];
            }
            Battle_RequestFiles(self, data_ov002_020f10d0, 0, 7);
            func_ov002_020cb5fc(self, 1);
            func_ov002_020e4704(self->cursor, 8, 1);
            func_02066b68(data_020bcc00.fade, 0, 0x1E);
            self->unk_10D = 0;
            self->unk_10E = 0;
            func_ov002_020ea1e4(self->sounds);
            self->state = 7;
            return;
        }
        case 7:
            if (self->queue->busy != 0) {
                return;
            }
            if (func_ov002_020c458c(self, 0) != 1) {
                return;
            }
            if (func_ov002_020c458c(self, 1) != 1) {
                return;
            }
            if (func_ov002_020e4734(self->cursor) != 1) {
                return;
            }
            func_ov002_020ea2e4(self->sounds, self->a[self->unk_BD].id, 0, 0);
            func_ov002_020e7004(self->cursor, self->unk_A4 != 1 ? data_ov002_020f109c : data_ov002_020f10a8, 2);
            self->gauge = new Gauge;
            self->state = 8;
            self->timer = 0;
            return;
        case 8: {
            if (self->queue->busy != 0) {
                return;
            }
            func_ov002_020e8a44(self->gauge);
            func_ov002_020cb5fc(self, 0);
            func_ov002_020cb6e0(self);
            battle       = (Holder *) &data_020bd660;
            self->unk_E4 = Battle_LoadFile(battle->Get(), 0x1E);
            self->unk_F0 = Battle_LoadFile(battle->Get(), 0x1D);
            self->unk_E8 = Battle_LoadFile(battle->Get(), 0x24);
            self->unk_F4 = Battle_LoadFile(battle->Get(), 0x23);
            self->unk_EC = Battle_LoadFile(battle->Get(), 0x22);
            self->unk_F8 = Battle_LoadFile(battle->Get(), 0x21);
            func_ov002_020df334(self->unk_50, self->unk_E4, self->unk_F0, self->unk_EC, self->unk_F8);
            self->board->unk_26C = self->unk_BC;
            func_ov002_020e7b74(self->board, self->unk_E8, self->unk_F4);
            Battle_ShowPlaces(self);
            Battle_RequestFiles(self, data_ov002_020f112c, data_ov002_020f10c0, 13);
            self->unk_DC                  = Battle_TakeFile(self, 3);
            (battle->Get())->window->mode = 4;
            self->state                   = 9;
            return;
        }
        case 9:
            if (func_ov002_020ea2d4(self->sounds, 0) == 0) {
                func_ov002_020d8304(self->formation);
                data_020bcc00.battle->window->mode = 0;
                self->state                        = 10;
                return;
            }
            if (data_020bd600.pressed & 0xC03) {
                func_ov002_020ea2b0(self->sounds, 0);
            }
            return;
        case 10: {
            if (self->queue->busy != 0) {
                return;
            }
            u8 index = 0;
            if (index >= self->numB) {
                index = self->numB - 1;
            }
            self->targetId       = self->b[index].unit_id;
            Unit *unit           = self->units[self->targetId - 1];
            self->cursor->unk_3C = unit->stat->unk_14;
            Cursor_SetCount(self->cursor, -1);
            Cursor_SetCount(self->cursor, unit->stat->unk_18 - 1);
            if (self->unk_A8 == 4 || self->unk_A8 == 2) {
                self->a[0].unit->unk_110 = self->a[0].place =
                    func_ov002_020de388(&self->a[0].unit->model->pos, &unit->model->pos, 1);
                self->a[0].unit->unk_11A = 0;
            }
            func_ov002_020cc638(self);
            if (Battle_IsDefense(self) == 1) {
                Battle_CreateSprite(((Holder *) &data_020bcc00.battle)->Get());
                Battle_SetPhase(self, 8, 0x2B);
                return;
            }
            if (self->unk_AC == 0) {
                battle = (Holder *) &data_020bd660;
                Battle_CreateSprite(battle->Get());
                func_ov002_020e4704((battle->Get())->cursor, Battle_GetSide(self), 1);
                func_ov002_020c6d90(self, 1);
                Battle_SetPhase(self, 2, 0xB);
                return;
            }
            Battle_SetPhase(self, 0xB, 0x35);
            return;
        }
    }
}
