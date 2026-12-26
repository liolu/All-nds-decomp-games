/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef struct {
    s32 x, y, z;
} Vec3;

struct Model {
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

typedef struct {
    u8 unk_00[0xC];
    Model *model;
} Anim;

struct Effect {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void release(s32 flag);
    u8 unk_04[0x1C];
    s32 x, y, z;
    u8 unk_2C[0x28];
    s32 unk_54;
    s32 unk_58;
    u8 unk_5C[4];
    u16 unk_60;
    u8 unk_62;
    u8 unk_63;
    Anim *anim;
    u8 unk_68[0x14];
};

typedef struct {
    u8 unk_00[0x7C];
    s32 x, y, z;
} Actor;
typedef struct {
    u8 unk_00[0x116];
    u8 unk_116;
    u8 unk_117;
} Stats;
typedef struct {
    u8 unk_00[0x20];
    Actor *actor;
    u8 unk_24[0x20];
    Stats *stats;
} Unit;
typedef struct {
    u8 unk_00[0x3C];
    Unit *units[0x19];
    u8 unk_A0[0x2D6];
    u8 current;
} Battle;

typedef struct {
    u8 unk_00[0x14];
    u8 flags;
    s32 unk_18;
    u32 state;
    void *archive;
    u8 unk_24[4];
    Battle *battle;
    u8 unk_2C[4];
    void *res[4];
    Effect *effect;
    u8 unk_44[0x88];
    void *unk_CC;
    u8 unk_D0[0x53];
    u8 unk_123;
    Unit *unit;
    Stats *stats;
    u8 unk_12C;
    u8 unk_12D;
    s32 x, y, z;
    u8 done;
} Scene;

void *func_02066d90(void *, s32, void *, s32, s32);
s32 func_02066eac(void *, void *);
void *func_0204e330(u32);
void func_ov006_020caa28(void *);
void func_ov006_020cab18(Effect *, void *, s32);
void func_ov006_020c7260(Anim *, s32);
void func_0204ffe4(void *, void *);
void func_0204e454(void *);
extern void *data_020b8260;

static inline Unit *GetUnit(Battle *b, u8 id) {
    if (id == 0) {
        return 0;
    }
    return b->units[id - 1];
}

void func_ov006_020cc0e4(Scene *self) {
    switch (self->state) {
        case 0: {
            Actor *actor;
            Unit *unit;
            Stats *stats;
            self->unk_123 = self->battle->current;
            unit          = GetUnit(self->battle, self->unk_123);
            self->unit    = unit;
            stats         = unit->stats;
            self->stats   = stats;
            self->unk_12C = stats->unk_116;
            self->unk_12D = stats->unk_117;
            actor         = unit->actor;
            self->x       = actor->x;
            self->y       = actor->y;
            self->z       = actor->z;
            self->res[0]  = func_02066d90(self->archive, 0xA3, self->unk_CC, 0, 0);
            self->state++;
            break;
        }
        case 1: {
            Effect *e;
            if (!func_02066eac(self->archive, self->res[0])) {
                break;
            }
            e = (Effect *) func_0204e330(0x7C);
            if (e != 0) {
                func_ov006_020caa28(e);
            }
            self->effect = e;
            func_ov006_020cab18(e, self->res[0], 1);
            e->x = self->x;
            e->y = self->y;
            e->z = self->z;
            e->anim->model->setPosition((Vec3 *) &self->x);
            e->unk_54 = 0;
            func_ov006_020c7260(e->anim, 0);
            e->unk_58 = 0x1000;
            e->unk_60 = 0x40;
            e->unk_63 = 1;
            func_0204ffe4(data_020b8260, e);
            self->state++;
            break;
        }
        case 2: {
            Effect *e;
            if (!self->done) {
                break;
            }
            e         = self->effect;
            e->unk_58 = 0;
            e->unk_60 = 0x20;
            e->unk_63 = 1;
            self->state++;
            break;
        }
        case 3:
            if (!self->effect->unk_63) {
                break;
            }
            self->effect->release(0);
            self->effect = 0;
            self->state++;
            break;
        case 4: {
            s32 i;
            for (i = 0; i < 4; i++) {
                void **p = &self->res[i];
                if (*p != 0) {
                    func_0204e454(*p);
                    *p = 0;
                }
            }
            self->unk_18 = 0;
            self->flags |= 1;
            break;
        }
    }
}
}
