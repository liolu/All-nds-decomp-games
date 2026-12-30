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
void func_0208a40c(...);
void func_0200792c(...);
void func_02007a44(...);
void func_02082ba8(...);
void func_0209a508(...);
void func_0209a4ec(...);
void func_0209ac68(...);
s32 func_02097e6c(...);
void func_020d0504(...);
extern const Name data_020ee8cc;
extern Item data_020ee588[];
extern u8 data_020ee8d4[];
extern u16 data_0211020c;
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];

s32 func_02036014(Self *self, Task *owner) {
    Var var;
    s32 id;
    s32 i;
    s32 chapter;

    func_0208a40c(data_02102044);
    self->state = 0;
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    self->name = *(Name *) (int) &data_020ee8cc;
    chapter    = data_0211020c;
    id         = ((chapter << 4) & 0xF0) | (func_02097e6c(&data_0211020c) & 0xF);
    for (i = 0; i < 0x29; i++) {
        if (id == data_020ee588[i].id) {
            func_020d0504(&self->name, data_020ee8d4, data_020ee588[i].name);
            break;
        }
    }
    func_0209a508(self->menu, &self->name);
    func_0209a4ec(self->menu, data_020ee588, 0x29, 4);
    func_0209ac68(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    return 1;
}
}
