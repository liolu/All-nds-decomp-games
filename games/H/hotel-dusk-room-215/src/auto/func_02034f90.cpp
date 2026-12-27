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
void func_0208a088(...);
void func_02007944(...);
void func_02007a5c(...);
void func_02082758(...);
void func_0209a500(...);
void func_0209a4e4(...);
void func_0209ac60(...);
extern u8 *data_020ee148;
extern u8 data_020ee1b8[];
extern u8 data_020fda08[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];

s32 func_02034f90(Self *self, Task *owner) {
    Var var;

    func_0208a088(data_02101b44);
    self->unk_08 = 0;
    self->unk_04 = 0;
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02082758(data_0210bc08, 0, 0xF);
    func_02082758(data_0210bc08, 1, 0xE);
    func_0209a500(self->menu, data_020ee148);
    func_0209a4e4(self->menu, data_020ee1b8, 0xE, 4);
    func_0209ac60(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    self->item = 0x93;
    return 1;
}
}
