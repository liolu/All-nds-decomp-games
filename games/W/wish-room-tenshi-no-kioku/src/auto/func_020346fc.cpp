#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s16 h;
            s32 i;
            f32 f;
            void *p;
        } u;
    } h;
    void *obj;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Var get(s32 id);
};

struct Params {
    s16 kind;
    s16 frames;
    s32 unk_04;
};

struct Self {
    void *vtable;
    s32 kind;
    s32 frames;
    s32 unk_0C;
    s32 unk_10;
};

extern "C" {
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
extern u8 data_0210bc88[];

s32 func_020346fc(Self *self, Task *owner) {
    Var var;

    self->kind   = 0;
    self->frames = 1;
    self->unk_0C = 0;
    if (owner != 0) {
        var = owner->get(0x52);
        if (var.h.u.i == 0x52) {
            Params *params = (Params *) var.obj;
            self->kind     = params->kind;
            self->frames   = params->frames;
            self->unk_0C   = params->unk_04;
        }
    }
    self->unk_10 = 0;
    switch (self->kind) {
        case 0:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, (u16) self->frames, 0);
            break;
        case 1:
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, (u16) self->frames, 0);
            break;
        case 2:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, (u16) self->frames, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, (u16) self->frames, 0);
            break;
        case 3:
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, (u16) self->frames, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 3, -16.0f, (u16) self->frames, 0);
            break;
    }
    return 1;
}
}
