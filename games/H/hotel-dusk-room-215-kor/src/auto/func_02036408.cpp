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

struct Name {
    s8 text[5];
};

struct Item {
    s32 name;
    s32 id;
};

struct Self {
    void *vtable;
    s32 state;
    u8 menu[0x28];
    Task *owner;
    s32 unk_34;
    void *result;
    Name name;
};

extern "C" {
void func_0208ada4(...);
void func_0200791c(...);
void func_02007a34(...);
void func_02083478(...);
void func_0209bfa8(...);
void func_0209bf8c(...);
void func_0209c708(...);
s32 func_020998c8(...);
void func_020d066c(...);
extern const Name data_020eeda8;
extern Item data_020eec60[];
extern u8 data_020eedb0[];
extern u16 data_021105f8;
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];

s32 func_02036408(Self *self, Task *owner) {
    Var var;
    s32 id;
    s32 i;
    s32 chapter;

    func_0208ada4(data_02101f88);
    self->state = 0;
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    self->name = *(Name *) (int) &data_020eeda8;
    chapter    = data_021105f8;
    id         = ((chapter << 4) & 0xF0) | (func_020998c8(&data_021105f8) & 0xF);
    for (i = 0; i < 0x29; i++) {
        if (id == data_020eec60[i].id) {
            func_020d066c(&self->name, data_020eedb0, data_020eec60[i].name);
            break;
        }
    }
    func_0209bfa8(self->menu, &self->name);
    func_0209bf8c(self->menu, data_020eec60, 0x29, 4);
    func_0209c708(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    return 1;
}
}
