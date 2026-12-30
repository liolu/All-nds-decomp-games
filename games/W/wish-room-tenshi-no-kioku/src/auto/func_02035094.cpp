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
void func_0208a40c(...);
void func_0200792c(...);
void func_02007a44(...);
void func_02082ba8(...);
void func_0209a508(...);
void func_0209a4ec(...);
void func_0209ac68(...);
extern u8 *data_020ee208;
extern u8 data_020ee278[];
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];

s32 func_02035094(Self *self, Task *owner) {
    Var var;

    func_0208a40c(data_02102044);
    self->unk_08 = 0;
    self->unk_04 = 0;
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    func_0209a508(self->menu, data_020ee208);
    func_0209a4ec(self->menu, data_020ee278, 0xE, 4);
    func_0209ac68(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    self->item = 0x93;
    return 1;
}
}
