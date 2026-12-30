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
void func_0208b89c(...);
void func_020079d8(...);
void func_02007af0(...);
void func_02083f6c(...);
void func_0209c044(...);
void func_0209c028(...);
void func_0209c7a4(...);
extern u8 *data_020f06dc;
extern u8 data_020f074c[];
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_0210f110[];

s32 func_02035ad4(Self *self, Task *owner) {
    Var var;

    func_0208b89c(data_02105024);
    self->unk_08 = 0;
    self->unk_04 = 0;
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    func_0209c044(self->menu, data_020f06dc);
    func_0209c028(self->menu, data_020f074c, 0xE, 4);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    self->item = 0x94;
    return 1;
}
}
