/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020bea18 */
#include "m2c.h"

typedef unsigned long size_t;

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    /* 0x00 */ int unk_00[0x21];
    /* 0x84 */ Vec3 pos;
    /* 0x90 */ int unk_90[12];
    /* 0xC0 */ int scale;
} Model;

typedef struct {
    /* 0x00 */ int unk_00[8];
    /* 0x20 */ Model *model;
} Unit;

typedef struct {
    /* 0x000 */ u8 unk_000[0x145];
    /* 0x145 */ u8 state;
} Camera;

typedef struct {
    /* 0x000 */ int unk_000[20];
    /* 0x050 */ Camera *camera;
    /* 0x054 */ void *sounds;
    /* 0x058 */ int unk_058[0x2E];
    /* 0x110 */ Unit *units[24];
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

/* What a combination of attacks shows. */
typedef struct {
    u8 kind;
    u8 color;
    u8 effect;
    u8 sound;
} Row;

typedef struct {
    u8 unit;
    u8 kind;
} Hit;

typedef struct {
    u16 count;
    u8 units[4];
} Group;

typedef struct {
    /* 0x00 */ int unk_00;
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ u16 state;
    /* 0x0E */ u16 wait;
    /* 0x10 */ u8 unk_10[8];
    /* 0x18 */ u8 done;
    /* 0x19 */ u8 unk_19;
    /* 0x1A */ u16 index;
    /* 0x1C */ u8 unk_1C[2];
    /* 0x1E */ Hit hits[5];
    /* 0x28 */ Group groups[5];
    /* 0x46 */ u8 unk_46[2];
    /* 0x48 */ int mode;
} Script;

struct Flash;
struct Shot;

extern "C" {
void *func_0204e330(size_t);
void func_0204ffe4(void *list, void *obj);
void func_ov002_020eae68(void *);
void func_ov002_020ce6b0(void *);
void func_ov002_020dfe38(Camera *camera, int arg1);
void func_ov002_020df880(Camera *camera, int kind);
void func_ov002_020dbfa8(Flash *self, int arg1, int arg2, int arg3);
void func_ov002_020dc068(Flash *self, int arg1, int arg2);
void func_ov002_020ce884(Shot *shot, int effect, s8 arg2, int arg3, u8 arg4);
void func_ov002_020cee08(Shot *shot, Vec3 *pos);
void func_ov002_020e9fbc(void *sounds, int sound, int arg2);
extern int data_ov002_020f3cf8[];
extern const Row data_ov002_020ef89c[];
extern Game data_020bcc00;
extern Battle *data_020bd660;
extern u16 data_020b8258;
extern void *data_020b8260;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

struct Sprite {
    /* 0x00 */ void *vtable;
    /* 0x04 */ int unk_04[7];
    /* 0x20 */ Model *model;

    Sprite() {
        func_ov002_020eae68(this);
    }
    ~Sprite();
};

struct Flash : public Sprite {
    /* 0x24 */ u8 unk_24;
    /* 0x28 */ int unk_28[15];

    Flash() {
        vtable = data_ov002_020f3cf8;
        unk_24 = 0;
    }
    ~Flash();
};

struct Shot {
    int unk_00[0x24];

    Shot() {
        func_ov002_020ce6b0(this);
    }
    ~Shot();
};

extern "C" {

static inline Unit *Battle_GetUnit(Battle *battle, u8 id) {
    return battle->units[id - 1];
}

static inline void Vec3_Copy(const Vec3 *src, Vec3 *dst) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void Unit_GetPos(Unit *unit, Vec3 *pos) {
    Vec3_Copy(&unit->model->pos, pos);
}

void func_ov002_020bea18(Script *self) {
    if (self->wait != 0) {
        self->wait = (int) data_020b8258 >= (int) self->wait ? 0 : self->wait - data_020b8258;
        return;
    }
    switch (self->state) {
        case 0:
            if (self->mode == 1 || self->mode == 3) {
                for (int i = 0; i < self->index; i++) {
                    for (int j = 0; j < 5; j++) {
                        if (data_ov002_020ef89c[j].kind == self->hits[i].kind) {
                            self->groups[j].units[self->groups[j].count] = self->hits[i].unit;
                            self->groups[j].count++;
                        }
                    }
                }
                func_ov002_020dfe38(data_020bcc00.battle->camera, 1);
                self->index = 0;
                self->state = 3;
            } else {
                self->done  = 1;
                self->state = 8;
                self->index = 0;
            }
            break;
        case 3: {
            int index    = self->index;
            Group *group = &self->groups[index];

            if (group->count != 0) {
                Battle *const *battle = &data_020bd660;

                func_ov002_020df880((*battle)->camera, data_ov002_020ef89c[index].kind);
                for (int i = 0; i < group->count; i++) {
                    Unit *unit = Battle_GetUnit(*battle, group->units[i]);

                    if (unit != NULL) {
                        Flash *flash = new Flash;

                        func_ov002_020dbfa8(flash, 0x15, self->unk_04, data_ov002_020ef89c[index].color);
                        func_ov002_020dc068(flash, 0xD, 3);
                        flash->model->pos   = unit->model->pos;
                        flash->model->scale = 0x200;
                        func_0204ffe4(data_020b8260, flash);
                        if (data_ov002_020ef89c[index].effect != 0) {
                            Shot *shot = new Shot;
                            Vec3 pos;

                            func_ov002_020ce884(shot, data_ov002_020ef89c[index].effect, 1, 0, 1);
                            Unit_GetPos(unit, &pos);
                            func_ov002_020cee08(shot, &pos);
                        }
                        func_ov002_020e9fbc((*battle)->sounds, data_ov002_020ef89c[index].sound, 0);
                    }
                }
                self->wait = 0x23;
            }
            self->index++;
            if (self->index == 5) {
                self->state = 6;
            }
            break;
        }
        case 6:
            if (data_020bcc00.battle->camera->state != 3) {
                self->state = 7;
            }
            break;
        case 7:
            func_ov002_020dfe38(data_020bcc00.battle->camera, 0);
            self->done  = 1;
            self->state = 8;
            break;
        case 8:
            break;
    }
}
}
