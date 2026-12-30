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

struct Self {
    void *vtable;
    s32 unk_04;
    s32 unk_08;
    u8 menu[0x28];
    Task *owner;
    void *result;
    s32 item;
};

extern "C" {
void func_0208ada4(...);
void func_0200791c(...);
void func_02007a34(...);
void func_02083478(...);
void func_0209bfa8(...);
void func_0209bf8c(...);
void func_0209c708(...);
extern u8 *data_020ee7e0;
extern u8 data_020ee7e4[];
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];

s32 func_02035488(Self *self, Task *owner) {
    Var var;

    func_0208ada4(data_02101f88);
    self->unk_08 = 0;
    self->unk_04 = 0;
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    func_0209bfa8(self->menu, data_020ee7e0);
    func_0209bf8c(self->menu, data_020ee7e4, 0xE, 4);
    func_0209c708(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    self->item = 0x94;
    return 1;
}
}
