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
void func_0208a088(...);
void func_02007944(...);
void func_02007a5c(...);
void func_02082758(...);
void func_0209a500(...);
void func_0209a4e4(...);
void func_0209ac60(...);
s32 func_02097e64(...);
void func_020d0218(...);
extern const Name data_020ee7f8;
extern Item data_020ee4b4[];
extern u8 data_020ee800[];
extern u16 data_0211018c;
extern u8 data_020fda08[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];

s32 func_02035f10(Self *self, Task *owner) {
    Var var;
    s32 id;
    s32 i;
    s32 chapter;

    func_0208a088(data_02101b44);
    self->state = 0;
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02082758(data_0210bc08, 0, 0xF);
    func_02082758(data_0210bc08, 1, 0xE);
    self->name = *(Name *) (int) &data_020ee7f8;
    chapter    = data_0211018c;
    id         = ((chapter << 4) & 0xF0) | (func_02097e64(&data_0211018c) & 0xF);
    for (i = 0; i < 0x29; i++) {
        if (id == data_020ee4b4[i].id) {
            func_020d0218(&self->name, data_020ee800, data_020ee4b4[i].name);
            break;
        }
    }
    func_0209a500(self->menu, &self->name);
    func_0209a4e4(self->menu, data_020ee4b4, 0x29, 4);
    func_0209ac60(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    return 1;
}
}
