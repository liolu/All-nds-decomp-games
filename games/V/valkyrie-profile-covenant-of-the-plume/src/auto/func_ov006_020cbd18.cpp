/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    /* 0x00 */ int x;
    /* 0x04 */ int y;
    /* 0x08 */ int z;
};

struct Pos8 {
    /* 0x00 */ u8 x;
    /* 0x01 */ u8 y;
};

struct Cell {
    /* 0x00 */ int height;
    /* 0x04 */ int unk_04[3];
};

struct Stat {
    /* 0x000 */ u8 unk_000[0x66];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_068[0x10];
    /* 0x078 */ u16 voice;
    /* 0x07A */ u8 unk_07A[0x9C];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
};

struct Model {
    /* 0x00 */ int unk_00[31];
    /* 0x7C */ Vec3 pos;
};

struct Unit {
    /* 0x00 */ int unk_00[8];
    /* 0x20 */ Model *model;
    /* 0x24 */ int unk_24[8];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ int unk_48[28];
    /* 0xB8 */ int state;
    /* 0xBC */ int step;
    /* 0xC0 */ u8 unk_C0[0x24];
    /* 0xE4 */ u8 visible;
    /* 0xE5 */ u8 unk_E5[4];
    /* 0xE9 */ u8 unk_E9;
};

/* Message window of the battle screen. */
struct Hud {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ u16 message;
    /* 0x4A */ u8 unk_4A;
    /* 0x4B */ u8 opening;
    /* 0x4C */ u8 closing;
    /* 0x4D */ u8 dirty;
};

struct Field {
    /* 0x000 */ int unk_000[15];
    /* 0x03C */ Unit *units[35];
    /* 0x0C8 */ Hud *hud;
    /* 0x0CC */ int unk_0CC[26];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ int unk_138;
    /* 0x13C */ int width;
    /* 0x140 */ int height;
    /* 0x144 */ u8 *unitIds; /* unit id of each cell */
    /* 0x148 */ u8 unk_148[0x1CB];
    /* 0x313 */ u8 targets[0x11];
    /* 0x324 */ int targetCount;
    /* 0x328 */ Pos8 targetPos;
    /* 0x32A */ u8 unk_32A[0x30];
    /* 0x35A */ Pos8 warpPos;
    /* 0x35C */ u8 unk_35C[0x1A];
    /* 0x376 */ u8 unitId;
};

struct Camera {
    /* 0x00 */ u8 unk_00[0x89];
    /* 0x89 */ s8 kind;
    /* 0x8A */ u8 busy;
};

struct Node {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void setPosition(Vec3 *pos);
};

struct Particles {
    /* 0x00 */ int unk_00[3];
    /* 0x0C */ Node *node;
};

/* Constructor: func_ov006_020caa28. */
struct Effect {
    /* 0x04 */ int unk_04[5];
    /* 0x18 */ int state;
    /* 0x1C */ int unk_1C;
    /* 0x20 */ Vec3 pos;
    /* 0x2C */ int unk_2C[10];
    /* 0x54 */ int alpha;
    /* 0x58 */ int alphaTarget;
    /* 0x5C */ int unk_5C;
    /* 0x60 */ u16 alphaFrames;
    /* 0x62 */ u8 unk_62;
    /* 0x63 */ u8 fading;
    /* 0x64 */ Particles *particles;
    /* 0x68 */ int unk_68[5];

    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Item {
    /* 0x00 */ int unk_00[8];
    /* 0x20 */ u32 power : 17;
    /* 0x24 */ int unk_24[4];
};

/* Same object as the effects, but drawn as a wave. Constructor: func_ov006_020d47f0. */
struct Wave {
    /* 0x000 */ const int *vtable;
    /* 0x004 */ int unk_004[5];
    /* 0x018 */ const int *vtable2;
    /* 0x01C */ int unk_01C[24];
    /* 0x07C */ Vec3 pos;
    /* 0x088 */ int unk_088[29];
    /* 0x0FC */ int shape[17];
    /* 0x140 */ int state;
};

/* Scripted battle action, one function per kind. */
struct Action {
    /* 0x000 */ int unk_000[5];
    /* 0x014 */ u8 flags;
    /* 0x018 */ int state;
    /* 0x01C */ int step;
    /* 0x020 */ void *loader;
    /* 0x024 */ int unk_024;
    /* 0x028 */ Field *field;
    /* 0x02C */ Camera *camera;
    /* 0x030 */ void *requests[4];
    /* 0x040 */ Wave *wave;
    /* 0x044 */ int unk_044[34];
    /* 0x0CC */ int heap;
    /* 0x0D0 */ int canStand;
    /* 0x0D4 */ int wasVisible;
    /* 0x0D8 */ int unk_0D8[2];
    /* 0x0E0 */ int power;
    /* 0x0E4 */ int targetIndex;
    /* 0x0E8 */ int timer;
    /* 0x0EC */ int frames;
    /* 0x0F0 */ int voice;
    /* 0x0F4 */ int targetCount;
    /* 0x0F8 */ int unk_0F8;
    /* 0x0FC */ int doneCount;
    /* 0x100 */ int unk_100;
    /* 0x104 */ int unk_104[2];
    /* 0x10C */ int item;
    /* 0x110 */ int magic;
    /* 0x114 */ int skill;
    /* 0x118 */ u8 unk_118[0xA];
    /* 0x122 */ u8 targetId;
    /* 0x123 */ u8 unitId;
    /* 0x124 */ Unit *unit;
    /* 0x128 */ Stat *stat;
    /* 0x12C */ Pos8 cell;
    /* 0x130 */ Vec3 pos;
};

extern "C" {
void *func_0204e330(int size);
void func_0204e454(void *mem);
void func_0204ffe4(void *list, Effect *effect);
void *func_02066d90(void *loader, u16 id, int heap, int arg3, int arg4);
int func_02066eac(void *loader, void *request);
void func_02067800(int id, int arg1);
void func_0206784c(int id, int arg1, int frames);
void func_02067968(int channel, u16 id, int heap);
int func_02067a24(int channel);
void func_02067a68(int channel, int id);
void func_02067f5c(int *shape);
void func_ov006_020d47f0(Wave *wave);
void func_ov006_020d4c84(Wave *wave);
extern const int data_ov006_020ee5a8[];
extern const int data_ov006_020ee5ec[];
void func_ov006_020c7260(Particles *particles, int alpha);
void func_ov006_020c7538(Camera *camera, Vec3 *pos, int arg2, int arg3, int arg4);
int func_ov006_020ca8e8(u16 voice, u8 magic);
int func_ov006_020ca960(u8 magic);
int func_ov006_020ca978(u8 magic);
Effect *func_ov006_020caa28(void *mem);
void func_ov006_020cab18(Effect *effect, void *resource, int arg2);
void func_ov006_020cb160(Action *self, u8 unitId);
extern void *data_020b8260;
}

static inline void Vec3_Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline Unit *Field_GetUnit(Field *field, int id) {
    if (id == 0) {
        return 0;
    }
    return field->units[id - 1];
}

static inline int Field_GetHeight(Field *field, int x, int y) {
    return field->cells[y * field->width + x].height;
}

static inline void Unit_SetState(Unit *unit, int state) {
    unit->state = state;
    unit->step  = 0;
}

static inline void Effect_SetPos(Effect *effect, Vec3 *pos) {
    Vec3_Copy(&effect->pos, pos);
    effect->particles->node->setPosition(pos);
}

static inline Effect *Effect_New(void) {
    void *mem = func_0204e330(0x7C);

    if (mem != 0) {
        func_ov006_020caa28(mem);
    }
    return (Effect *) mem;
}

static inline void Action_SelectUnit(Action *self, u8 id) {
    Unit *unit;
    Stat *stat;

    self->unitId = id;
    unit         = Field_GetUnit(self->field, self->unitId);
    self->unit   = unit;
    stat         = unit->stat;
    self->stat   = stat;
    self->cell.x = stat->x;
    self->cell.y = stat->y;
    Vec3_Copy(&self->pos, &unit->model->pos);
}

static inline void Camera_Move(Camera *camera, Vec3 *pos, int kind) {
    func_ov006_020c7538(camera, pos, 0x800, 0x80, 0x80);
    camera->kind = kind;
}

static inline void Action_FocusPos(Action *self, int x, int y, int kind) {
    Vec3 pos;

    pos.x = (x << 12) + 0x800;
    pos.z = (y << 12) + 0x800;
    pos.y = Field_GetHeight(self->field, x, y);
    Camera_Move(self->camera, &pos, kind);
}

static inline void Action_FocusUnit(Action *self, int id, int kind) {
    Unit *unit = Field_GetUnit(self->field, id);

    if (unit != 0) {
        Stat *stat = unit->stat;

        Action_FocusPos(self, stat->x, stat->y, kind);
    }
}

static inline void Action_FreeRequests(Action *self) {
    void **request;
    s32 i;

    request = self->requests;
    for (i = 0; i < 4; request++, i++) {

        if (*request != 0) {
            func_0204e454(*request);
            *request = 0;
        }
    }
}

static inline void Action_End(Action *self) {
    self->state = 0;
    self->flags |= 1;
}

static inline Wave *Wave_New(void) {
    Wave *wave = (Wave *) func_0204e330(0x144);

    if (wave != 0) {
        func_ov006_020d47f0(wave);
        wave->vtable  = data_ov006_020ee5a8;
        wave->vtable2 = data_ov006_020ee5ec;
        func_02067f5c(wave->shape);
    }
    return wave;
}

extern "C" void func_ov006_020cbd18(Action *self) {
    Effect *effect;
    Wave *wave;

    switch (self->step) {
        case 0:
            Action_SelectUnit(self, self->targetId);
            Action_FocusUnit(self, self->unitId, -5);
            self->step++;
            break;
        case 1:
            if (self->camera->busy != 0) {
                return;
            }
            self->requests[0] = func_02066d90(self->loader, 0xA0, self->heap, 1, 0);
            self->step++;
            break;
        case 2:
            if (func_02066eac(self->loader, self->requests[0]) == 0) {
                return;
            }
            self->canStand      = (self->stat->state & 0x14C) == 0 ? 1 : 0;
            self->wasVisible    = self->unit->visible;
            self->unit->visible = 0;
            effect              = Effect_New();
            func_ov006_020cab18(effect, self->requests[0], 2);
            Effect_SetPos(effect, &self->pos);
            func_0204ffe4(data_020b8260, effect);
            func_02067a68(1, 0x2D);
            self->timer = 0x1E;
            self->step++;
            break;
        case 3:
            self->timer -= self->frames;
            if (self->timer > 0) {
                return;
            }
            wave = Wave_New();
            func_ov006_020d4c84(wave);
            Vec3_Copy(&wave->pos, &self->pos);
            self->wave = wave;
            if (self->canStand != 0) {
                Unit_SetState(self->unit, 6);
            }
            self->timer = 0x64;
            self->step++;
            /* fallthrough */
        case 4:
            self->timer -= self->frames;
            if (self->timer > 0) {
                return;
            }
            self->wave->state = 3;
            self->step++;
            break;
        case 5:
            if (self->wave->state != 5) {
                return;
            }
            self->unit->visible = self->wasVisible != 0;
            self->step++;
            break;
        case 6:
            if (func_02067a24(1) != 0) {
                return;
            }
            Action_FreeRequests(self);
            Action_End(self);
            break;
    }
}
