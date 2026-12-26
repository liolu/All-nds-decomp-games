/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov002_020c7e24 */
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
extern int data_ov002_020f3700[];
extern const u8 data_ov002_020f05e0[];

void func_ov002_020c4630(Battle *, s32, s32, s32);
void func_ov002_020c4914(Battle *, u16, u8);
s32 func_ov002_020c4c2c(Battle *, s32, s32);
Unit *func_ov002_020c4cc0(Battle *, s32, Slot *, s32, u8);
void func_ov002_020c4ec0(Battle *, s32);
void func_ov002_020c6d90(Battle *, s32);
void func_ov002_020c7730(Battle *, s32, s32, s32);
void func_ov002_020cc638(Battle *);
void func_ov002_020ce908(Effect *, s32, s32);
void func_ov002_020cee28(Effect *, const Vec3 *, s32);
void func_ov002_020cff34(Unit *, u8);
void func_ov002_020d05a8(Unit *, u8, int);
void func_ov002_020d48a0(Unit *, s8);
void func_ov002_020d49a0(Unit *, int);
void func_ov002_020d7650(Formation *);
void *func_ov002_020d93d0(void *, s32, s32, s32, u8);
void func_ov002_020d96ec(void *, s32, s32, s32, u8);
void func_ov002_020d98d4(void *, s32);
s32 func_ov002_020dbf40(u8);
void func_ov002_020e4704(Cursor *, s32, s32);
void func_ov002_020e8db4(void *);
void func_ov002_020ea07c(void *, s32);
void func_ov002_020ea0ac(void *);
void func_ov002_020ea0bc(void *, u16);
u8 func_ov002_020ea0e4(void *);
void func_ov002_020ea188(void *);
void func_ov002_020ea2b0(void *, s32);
s32 func_ov002_020ea2d4(void *, s32);
void func_ov002_020ea584(void *, s32, s32, s32, s32);
void func_ov002_020ea8cc(void *, s32, s32);
void func_ov002_020ea970(void *, s32, s32, s32);
void func_ov002_020eb0d8(Event *, u16);
void func_ov002_020eb378(Event *);
void func_ov002_020ec318(Window *);
void func_ov002_020ecb3c(Model *);
void func_ov002_020ece38(Panel *);
void func_ov002_020ecfc8(Panel *, u16);
void func_ov002_020ed688(Panel *, u16);
void func_ov002_020ed704(Panel *, u16);
void func_ov002_020ed964(Panel *);
}

inline Panel::Panel() {
    vtable = data_ov002_020f3700;
    file   = 0;
    unk_60 = 0;
    unk_64 = 0;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            unk_3C[i][j] = 0;
            unk_4C[i][j] = 0;
            unk_1C[i][j] = 0;
            unk_2C[i][j] = 0;
        }
    }
}

static inline void Model_SetMotion(Model *model, u16 motion) {
    func_ov002_020ecb3c(model);
    model->motion      = motion;
    model->motionStart = 1;
}

static inline void Model_SetPos(Model *model, s32 x, s32 y, s32 z) {
    model->pos.x = x;
    model->pos.y = y;
    model->pos.z = z;
}

static inline void Formation_SetPos(Formation *self, s32 x, s32 y, s32 z) {
    self->pos.x = x;
    self->pos.y = y;
    self->pos.z = z;
}

static inline void Camera_Select(CameraSlot *slot, Camera *camera) {
    slot->camera = camera;
    if (camera != 0) {
        camera->flags |= 4;
    }
}

static inline void Battle_UseCamera(Battle *self) {
    Camera_Select(data_020b8ba0, self->camera);
    self->formation->camera = self->camera;
    func_0205af40(self->camera);
    func_0205b944(self->camera);
}

static inline s32 Panel_IsDone(Panel *self) {
    return self->file->done != 0 ? 1 : 0;
}

static inline s32 Unit_GetHp(Unit *unit) {
    return unit != 0 ? unit->stat->unk_18 : 0;
}

static inline void Battle_Release(Battle *self, u8 id) {
    void **slot;

    if (id >= 1) {
        slot           = 0;
        self->used[id] = 0;
        if (id <= 0x21) {
            if (self->units[id - 1] != 0) {
                self->units[id - 1]->vtable->destroy(self->units[id - 1], 0);
                self->units[id - 1] = 0;
            }
        } else if (id >= 0x35) {
            if (id >= 0x39) {
                slot = &self->unk_C88[id - 0x39];
            } else if (id >= 0x35) {
                slot = &self->unk_C78[id - 0x35];
            }
            if (slot != 0) {
                *slot = 0;
            }
        }
    }
}

static inline s32 Battle_GetSide(const Battle *self) {
    if (self->unk_A8 == 1 || self->unk_A8 == 4) {
        return 1;
    }
    return 2;
}

/* Runs the scene in which the active unit leaves for its special attack. */
extern "C" void func_ov002_020c7e24(Battle *self) {
    switch (self->state) {
        case 0x1B:
            self->timer++;
            if (self->queue->busy == 0) {
                Unit *unit                  = self->a[self->active].unit;
                self->a[self->active].state = unit->state;
                unit->flags &= ~1;
                func_ov002_020d49a0(unit, 0xC);
                unit->model->unk_C0 = 0xA0;
                func_ov002_020d05a8(self->b[self->target].unit, 1, 0);
                self->state = 0x1C;
            }
        case 0x1C: {
            self->timer++;
            if (self->timer < 0x1E) {
                return;
            }
            Effect *effect = new Effect;
            func_ov002_020ce908(effect, 0x13, 0xB);
            func_ov002_020cee28(effect, &self->a[self->active].unit->model->pos, -0x400);
            self->effect        = effect;
            self->event->unk_4C = 1;
            func_ov002_020ea8cc(self->sounds, 0, 0xE);
            func_ov002_020ea0ac(self->sounds);
            func_ov002_020ea0bc(self->sounds, self->unk_C66);
            self->state = 0x1E;
            return;
        }
        case 0x1E:
            self->timer++;
            if (self->timer >= 0x5C) {
                for (int side = 0; side < 2; side++) {
                    int count;
                    Slot *slots;
                    if (side == 0) {
                        count = self->numA;
                        slots = self->a;
                    } else {
                        count = self->numB;
                        slots = self->b;
                    }
                    for (int i = 0; i < count; i++) {
                        Unit *unit   = slots[i].unit;
                        slots[i].pos = unit->model->pos;
                        if (i != self->active) {
                            slots[i].state = unit->state;
                        }
                        slots[i].direction = unit->model->direction;
                    }
                }
                func_ov002_020e4704(data_020bcc00.battle->cursor, Battle_GetSide(self), 0);
                self->panel = 0;
                self->timer = 0;
                if (self->panel == 0) {
                    self->panel = new Panel;
                    func_ov002_020ed688(self->panel, self->unk_C66);
                }
                self->state = 0x1F;
                return;
            }
            func_ov002_020ea0e4(self->sounds);
            return;
        case 0x1F:
            if (self->queue->busy == 0) {
                func_ov002_020c6d90(self, 0);
                Battle *const *battle = &data_020bd660;
                func_ov002_020ec318((*battle)->window);
                func_ov002_020ea584(self->sounds, self->a[self->active].id, 3, 0, 0);
                Model_SetMotion(self->a[self->active].unit->model, 0x14);
                (*battle)->window->mode = 4;
                self->state             = 0x1D;
            }
            func_ov002_020ea0e4(self->sounds);
            return;
        case 0x1D:
            if (func_ov002_020ea0e4(self->sounds) == 1 && func_ov002_020ea2d4(self->sounds, 0) == 0) {
                self->a[self->active].unit->flags |= 1;
                func_ov002_020c4914(self, self->active, 1);
                int i;
                for (i = 0; i < self->numB; i++) {
                    if (self->targetId == self->b[i].unit_id) {
                        break;
                    }
                }
                if (i == self->numB) {
                    i = 12;
                }
                func_ov002_020c4914(self, i, 0);
                func_ov002_020c7730(self, 0, 1, 1);
                self->formation->unk_138           = 0x1800;
                data_020bcc00.battle->window->mode = 0;
                func_02066b04(data_020bcc00.fade, 0, 0x10, 0x10);
                func_ov002_020ea970(self->sounds, 0, 0xE, 0x30);
                self->state = 0x20;
                return;
            }
            if (data_020bd600.pressed & 0xC03) {
                func_ov002_020ea2b0(self->sounds, 0);
            }
            return;
        case 0x20: {
            Fade *fade = data_020bcc00.fade;
            if (fade->doneA == 0 || fade->doneB == 0) {
                return;
            }
            if (self->queue->busy != 0) {
                return;
            }
            self->effect->done = 1;
            self->effect       = 0;
            if (func_ov002_020dbf40(self->unk_C66) == 1) {
                self->a[4].id     = self->a[self->active].id;
                self->a[4].stat   = self->a[self->active].stat;
                self->a[4].unk_14 = self->a[self->active].unk_14;
                u8 special        = self->a[self->active].unit->unk_17A;
                func_ov002_020c4914(self, 4, 1);
                self->a[4].resource = func_ov002_020d93d0(self->files, 2, self->unk_C66, 0, 0);
                self->a[4].unit     = 0;
                func_ov002_020c4cc0(self, 0, &self->a[4], 1, 0);
                Model_SetPos(self->a[4].unit->model, 0x1400, 0xA00, -0xC00);
                Model_SetMotion(self->a[4].unit->model, 0);
                func_ov002_020d05a8(self->a[4].unit, 1, 1);
                self->a[4].unit->unk_1BC = self->a[self->active].unk_14;
                if (special == 1) {
                    self->a[4].unit->unk_17A = 1;
                }
            }
            Battle_UseCamera(self);
            func_ov002_020d7650(self->formation);
            Formation_SetPos(self->formation, self->center.x, 0xA00, self->center.z);
            func_ov002_020eb378(self->event);
            func_ov002_020ed704(self->panel, self->unk_C66);
            self->formation->flags |= 1;
            self->state = 0x21;
            return;
        }
        case 0x21:
            if (self->queue->busy != 0) {
                return;
            }
            data_020b8ba0->camera = 0;
            func_ov002_020ecfc8(self->panel, self->unk_C66);
            func_ov002_020d7650(self->formation);
            Formation_SetPos(self->formation, self->center.x, self->center.y, self->center.z);
            if (func_ov002_020dbf40(self->unk_C66) == 1) {
                func_ov002_020d05a8(self->a[4].unit, 1, 1);
            } else {
                func_ov002_020d05a8(self->a[self->active].unit, 1, 1);
            }
            func_ov002_020d98d4(data_020bcc00.battle->files, 0x13);
            self->state = 0x22;
            self->timer = 0;
            return;
        case 0x22:
            if (self->timer < 8) {
                self->timer++;
            }
            if (self->timer == 4) {
                Fade *fade = data_020bcc00.fade;
                func_02066b68(fade, 0, 4);
                func_02066b68(fade, 1, 4);
            }
            if (self->queue->busy == 0) {
                func_ov002_020ed964(self->panel);
            }
            if (Panel_IsDone(self->panel) != 1) {
                return;
            }
            self->state = 0x23;
            self->timer = 0;
            return;
        case 0x23: {
            Fade *fade = data_020bcc00.fade;
            if (fade->doneA == 0 || fade->doneB == 0) {
                return;
            }
            if (self->timer < 8) {
                if (self->timer == 4) {
                    func_ov002_020ece38(self->panel);
                }
                self->timer++;
                return;
            }
            if (self->panel != 0) {
                delete(PanelBase *) self->panel;
                self->panel = 0;
            }
            self->unk_10C = 0;
            Battle_UseCamera(self);
            self->state = 0x24;
            self->timer = 0;
            if (func_ov002_020dbf40(self->unk_C66) == 1) {
                func_ov002_020d96ec(self->files, 2, self->unk_C66, 1, 0);
                self->a[4].unit->flags |= 1;
                Battle_Release(self, self->a[4].unit_id);
                self->a[4].unit     = 0;
                self->a[4].resource = 0;
            }
            if (self->numA != self->unk_10C) {
                func_ov002_020c4630(self, self->unk_10C, 1, 1);
                self->unk_10C++;
            }
            func_ov002_020ea188(self->sounds);
            self->state = 0x25;
            self->timer = 0;
            return;
        }
        case 0x25:
            if (self->timer >= 10) {
                if (self->queue->busy != 0) {
                    return;
                }
                func_ov002_020c4c2c(self, 0, 1);
                func_ov002_020c4c2c(self, 1, 1);
                func_ov002_020eb0d8(self->event, self->unk_B2);
                func_ov002_020c6d90(self, 1);
                func_ov002_020ea07c(self->sounds, 0xD);
                self->state = 0x26;
                self->timer = 0;
                return;
            }
            self->timer++;
            return;
        case 0x26: {
            if (self->event->state != 3) {
                return;
            }
            self->eventCamera = self->event->camera;
            func_0205af40(self->eventCamera);
            func_0205b944(self->eventCamera);
            func_ov002_020d7650(self->formation);
            Formation_SetPos(self->formation, self->center.x, self->center.y, self->center.z);
            self->formation->flags &= ~1;
            func_ov002_020c4ec0(self, 0);
            func_ov002_020c4ec0(self, 1);
            if (func_ov002_020dbf40(self->unk_C66) == 0) {
                func_ov002_020d05a8(self->a[self->active].unit, 0, 1);
                self->a[self->active].unit->model->direction = self->a[self->active].direction;
                func_ov002_020c7730(self, 1, 1, 1);
            } else if (self->a[self->active].stat->side == 1) {
                self->unk_10F = self->a[self->active].unit->index;
            }
            func_ov002_020d05a8(self->b[self->target].unit, 0, 0);
            self->b[self->target].unit->model->direction = self->b[self->target].direction;
            func_ov002_020d48a0(self->b[self->target].unit, 1);
            for (int i = 0; i < self->numA; i++) {
                func_ov002_020cff34(self->a[i].unit, self->targetId);
            }
            self->formation->target = self->targetId;
            func_ov002_020cc638(self);
            u16 scene = Unit_GetHp(self->units[self->targetId - 1]) != 0 ? 4 : 3;
            func_ov002_020ea584(self->sounds, self->a[self->active].id, 3, (u8) scene, 0);
            Fade *fade = data_020bcc00.fade;
            func_02066b68(fade, 0, 0x20);
            func_02066b68(fade, 1, 0x20);
            Formation *formation = self->formation;
            formation->unk_154   = formation->unk_158;
            formation->unk_158   = 0;
            if (self->unk_BED == 0 && self->phase != 5) {
                if (self->unk_BEB == 0 && *(u16 *) &self->places[7] != 0) {
                    self->unk_BEB = 0x3C;
                }
                self->unk_BEE = 0;
                self->unk_B1D = 0;
            }
            func_ov002_020e8db4(self->gauge);
            self->state = 0x28;
            self->timer = 0;
            return;
        }
        case 0x28: {
            Fade *fade = data_020bcc00.fade;
            if (fade->doneA == 0 || fade->doneB == 0) {
                return;
            }
            if (func_ov002_020ea2d4(self->sounds, 0) == 0) {
                if (self->lastPhase == 3) {
                    data_020bcc00.battle->window->mode = 2;
                }
                data_020bcc00.battle->turn->unk_2138 = 1;
                s32 phase                            = self->lastPhase;
                self->lastPhase                      = self->phase;
                self->phase                          = phase;
                self->state                          = data_ov002_020f05e0[(u8) phase];
                self->timer                          = 0;
                return;
            }
            if (data_020bd600.pressed & 0xC03) {
                func_ov002_020ea2b0(self->sounds, 0);
            }
            return;
        }
    }
}
