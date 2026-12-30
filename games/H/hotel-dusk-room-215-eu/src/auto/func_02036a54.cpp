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
void func_0208b89c(...);
void func_020079d8(...);
void func_02007af0(...);
void func_02083f6c(...);
void func_0209c044(...);
void func_0209c028(...);
void func_0209c7a4(...);
s32 func_02099964(...);
void func_020d23c0(...);
extern const Name data_020f0d8c;
extern Item data_020f0a48[];
extern u8 data_020f0d94[];
extern u16 data_02113694;
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_0210f110[];

s32 func_02036a54(Self *self, Task *owner) {
    Var var;
    s32 id;
    s32 i;
    s32 chapter;

    func_0208b89c(data_02105024);
    self->state = 0;
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    self->name = *(Name *) (int) &data_020f0d8c;
    chapter    = data_02113694;
    id         = ((chapter << 4) & 0xF0) | (func_02099964(&data_02113694) & 0xF);
    for (i = 0; i < 0x29; i++) {
        if (id == data_020f0a48[i].id) {
            func_020d23c0(&self->name, data_020f0d94, data_020f0a48[i].name);
            break;
        }
    }
    func_0209c044(self->menu, &self->name);
    func_0209c028(self->menu, data_020f0a48, 0x29, 4);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    return 1;
}
}
