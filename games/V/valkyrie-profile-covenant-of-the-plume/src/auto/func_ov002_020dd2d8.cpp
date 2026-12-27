/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020dd2d8 */
#include "m2c.h"

struct Object {
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual void slot_0C();
    virtual void slot_10();
    virtual void slot_14();
    virtual void slot_18();
    virtual void slot_1C();
    virtual void slot_20();
    virtual void slot_24();
    virtual void slot_28();
    virtual void slot_2C();
    virtual void slot_30();
    virtual void slot_34();
    virtual void slot_38();
    virtual void slot_3C();
    virtual void slot_40();
    virtual void play(int x, int y, int z);
    virtual void slot_48();
    virtual void slot_4C();
    virtual void slot_50();
    virtual void setScale(int x, int y, int z);
};

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int unk_00[0x10];
    int unk_40;
    int unk_44;
    int unk_48[4];
    int unk_58;
    int unk_5C[10];
    Vec3 pos;
    int unk_90[5];
    int direction;
} Model;

typedef struct {
    int unk_00[6];
    int side;
    int unk_1C;
    Model *model;
} Unit;

typedef struct {
    int unk_00[10];
    void *unk_28;
    int unk_2C[7];
    void *unk_48;
    int unk_4C[2];
    void *unk_54;
    int unk_58[0x2E];
    Unit *units[24];
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle;
} Game;

typedef struct {
    int unk_00[12];
    Object *unk_30;
    int unk_34[2];
    u8 unk_3C;
    u8 unk_3D[0x24];
    u8 unk_61;
    u8 unk_62[0x2E];
    u8 unk_90;
    u8 unk_91;
    u8 target;
    u8 unk_93;
    int unk_94;
    Unit *unit;
    u8 kind;
    u8 index;
    u8 step;
    u8 owner;
    u8 unk_A0;
    u8 unk_A1;
} Hit;

typedef unsigned long size_t;

extern "C" {
extern Battle *data_020bd660;
extern int data_ov002_020f4600;
extern const u16 data_ov002_020f0798[];
extern const u16 data_ov002_020f176c[][2];
extern const u8 data_ov002_020f178c[][6];
void *func_0204e330(size_t size);
void func_ov002_020ce6b0(void *self);
int func_ov002_020dbc9c(u8 kind);
void func_ov002_020ce908(void *self, int effect, int arg2);
void func_ov002_020cedb8(void *self, int scale);
void func_ov002_020cede8(void *self, int x, int y, int z);
int func_020012fc(int y, int x);
}

struct Effect {
    int unk_00[36];

    Effect() {
        func_ov002_020ce6b0(this);
    }
};

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

static inline Model *Unit_GetModel(const Unit *unit) {
    return unit->model;
}

extern "C" {
void func_ov002_020dd2d8(Hit *self, u8 slot, u8 owner, u8 target, u8 mode) {
    Model *from;
    int direction;
    int yaw;
    int x;
    int y;
    int z;
    Battle *const *battle;
    const Vec3 *pos;
    int pitch;
    int i;
    Unit *unit;

    self->unk_91 = slot;
    self->target = target;
    self->owner  = owner;
    self->kind   = 0x10;
    func_ov002_020ce908(self, func_ov002_020dbc9c(self->kind), mode == 1 ? 9 : 8);
    self->unk_61 = target;
    self->unk_30->setScale(0x1000, 0x1000, 0x6000);

    battle    = &data_020bd660;
    unit      = (*battle)->units[target - 1];
    pos       = &unit->model->pos;
    direction = Unit_GetModel(unit)->direction;
    x         = pos->x;
    y         = (int) (8192.0f + (f32) pos->y);
    z         = pos->z;
    func_ov002_020cede8(self, x, y, z);
    if (mode == 0) {
        Effect *effect;

        self->unk_30->play(data_ov002_020f176c[data_ov002_020f4600][0],
                           (u16) (data_ov002_020f0798[direction] + data_ov002_020f176c[data_ov002_020f4600][1]), 0);
        effect = new Effect;
        func_ov002_020ce908(effect, 3, 10);
        func_ov002_020cedb8(effect, 0x3000);
        func_ov002_020cede8(effect, x, y, z);
        data_ov002_020f4600 = (data_ov002_020f4600 + 1) & 7;
    } else {
        from = (*battle)->units[owner - 1]->model;
        yaw  = func_020012fc(x - from->pos.x, z - from->pos.z);

        if (direction == 2 || direction == 3) {
            yaw = (u16) (yaw + 0x8000);
        }
        if (direction == 3 || direction == 1) {
            pitch = func_020012fc((int) ((f32) y - (2048.0f + (f32) from->pos.y)), z - from->pos.z);
        } else {
            pitch = func_020012fc((int) ((f32) y - (2048.0f + (f32) from->pos.y)), -(x - from->pos.x));
        }
        self->unk_30->play(pitch, yaw, 0);
        self->unk_A1 = 1;
    }
    for (i = 0; i < 6; i++) {
        if (self->kind == data_ov002_020f178c[i][0]) {
            break;
        }
    }
    if (i == 6) {
        i = 0;
    }
    self->index = i;
    self->step  = 1;
}
}
