/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

typedef struct {
    s32 x, y, z;
} Vec3;

struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void release(s32 flag);
    u8 unk_04[0x18];
    u16 flags;
    u8 unk_1E[0x92];
    s32 from;
    s32 to;
    u8 unk_B8[4];
    u16 time;
    u8 unk_BE;
    u8 busy;
    u8 unk_C0[0x10];
    s32 x;
    s32 y;
    u8 unk_D8[0x24];
    Vec3 pos;
    Vec3 vel;
    u8 unk_114[0x10];
    Vec3 scale;
    u8 unk_130[0xE];
    u8 moving;
    s32 state;
};

void func_0204f954(Obj *, s32);
void func_02067f80(Vec3 *);
void func_ov006_020d49e4(Obj *, s32);

static inline void Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void SetPos(Obj *o, s32 x, s32 y) {
    o->x = x;
    o->y = y;
}

void func_ov006_020d4ccc(Obj *self, s32 arg1) {
    switch (self->state) {
        case 0:
            self->flags &= ~1;
            self->from = 0;
            self->to   = 0x1000;
            self->time = 0xA;
            self->busy = 1;
            Set(&self->pos, 0, -0x18000, 0);
            Set(&self->vel, 0, -0x28000, 0);
            Set(&self->scale, 0x1800, 0x1800, 0x400);
            self->moving = 1;
            self->state++;
            break;
        case 1:
            if (self->busy == 0 && self->moving == 0) {
                self->state++;
            }
            break;
        case 3:
            self->to   = 0;
            self->time = 8;
            self->busy = 1;
            self->state++;
            break;
        case 4:
            if (self->busy == 0) {
                self->flags |= 1;
                self->state++;
            }
            break;
        case 5:
            func_0204f954(self, arg1);
            self->release(0);
            return;
    }
    func_02067f80(&self->pos);
    SetPos(self, self->pos.x, self->pos.y);
    func_ov006_020d49e4(self, arg1);
}
}
