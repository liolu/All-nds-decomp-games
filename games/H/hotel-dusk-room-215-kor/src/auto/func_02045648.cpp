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

struct Item {
    u8 unk_00[0x82];
    u16 icon;
    u8 unk_64[0x2C];
};
struct Data {
    u8 unk_00[0x2C];
    Item *items;
};
struct Cursor {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
};
struct Config {
    u8 unk_00[0x83];
    u8 busy;
    u8 unk_84[2];
    s16 room;
};
struct Menu {
    u8 unk_000[0x1D8];
    u8 closed;
};
struct Obj {
    u8 unk_000[0x202];
    s16 unk_202;
    u8 unk_204[6];
    s16 unk_20A;
    s16 kind;
    u8 unk_20E[2];
    s16 *result;
    s16 unk_214;
    s16 count;
    s16 unk_218;
    u8 unk_21A[8];
    s16 unk_222;
    u8 unk_224[0x80];
    s32 unk_2A4;
    u8 unk_2A8[4];
    s16 *room;
    s32 unk_2B0;
    s32 unk_2B4;
    u8 unk_2B8[0x1E0];
    void *unk_498;
    void *list;
    void *unk_4A0;
    s32 unk_4A4;
    u8 unk_4A8[0x9C];
    s32 unk_544;
    u8 unk_548[8];
    s32 step;
    s32 speed;
};

extern "C" {
s16 func_0204c228(void *);
s16 func_0204c1c4(void *, s16);
void func_020b4e8c(void *, s32, s32, s32);
void func_0204df38(void *, s32, s32);
void func_0204e050(void *, s32, f32);
void func_0208f3e8(void *, s32, s32, s32, s32);
void func_02009c44(void *, s32);
void func_0208b458(void *, s32, s32);
s32 func_02098c64(void *);
void func_020528e0(void *);
void func_020527fc(void *, s32);
extern Menu data_020fe218;
extern s32 data_020ffcc0[];
extern Cursor data_020f3fb0;
extern s32 data_02107bac[];
extern Data data_020fdd80;
extern s32 data_020fe0a0[];
extern s32 data_02101f88[];
extern s32 data_02104afc[];
extern Config data_02107afc;

s32 func_02045648(Obj *self, Task *node) {
    if (node != 0) {
        Var var;

        var = node->get(0x17);
        if (var.h.type == 7) {
            self->unk_2B0 = var.h.u.i;
        }
        var = node->get(0xA);
        if (var.h.type == 10) {
            self->list = var.obj;
        }
        var = node->get(0xD);
        if (var.h.type == 10) {
            self->unk_498 = var.obj;
        }
        var = node->get(0xF);
        if (var.h.type == 10) {
            self->room = (s16 *) var.obj;
        }
        var = node->get(0x18);
        if (var.h.type == 1) {
            self->kind = var.h.u.h;
        }
        var = node->get(0x24);
        if (var.h.type == 1) {
            self->unk_222 = var.h.u.h;
        }
        var = node->get(0x4C);
        if (var.h.type == 7) {
            self->result = (s16 *) var.h.u.i;
        }
        var = node->get(0x15);
        if (var.h.type == 10) {
            self->unk_4A0 = var.obj;
        }
        var = node->get(0x6B);
        if (var.h.type == 7) {
            self->unk_2B4 = var.h.u.i;
        }
        var = node->get(0x6D);
        if (var.h.type == 7) {
            self->unk_4A4 = var.h.u.i;
        }
        var = node->get(0x74);
        if (var.h.type == 6) {
            self->unk_2A4 = var.h.u.i;
        }
    }
    self->unk_20A = 0x94;
    self->unk_202 = 0;
    self->count   = func_0204c228(self->list);
    self->unk_214 = 0;
    if (self->kind == 0 || self->kind == 3) {
        func_020b4e8c(&data_020fe218, 0, 1, 1);
        func_0204df38(data_020ffcc0, 0, 0x1000);
        func_0204df38(data_020ffcc0, 1, 0x1000);
    }
    self->step = 0;
    if (self->kind == 1 || self->kind == 2) {
        data_020f3fb0.x0 = 0xC6;
        data_020f3fb0.y0 = 0x26;
        data_020f3fb0.x1 = 0xB0;
        data_020f3fb0.y1 = 0x26;
    }
    self->speed   = (s32) (160.0f / (f32) (self->step + 1));
    self->unk_544 = 0;
    self->unk_218 = -1;
    if (self->result != 0) {
        *self->result = -1;
    }
    if (self->kind == 0) {
        Item *items;
        s32 found;
        s32 i;

        func_0208f3e8(data_02107bac, 0x1D, 0, 0, 0);
        func_0208f3e8(data_02107bac, 0x1F, 0, 0, 0);
        func_0208f3e8(data_02107bac, 0x20, 0, 0, 0);
        func_0208f3e8(data_02107bac, 0x2F, 0, 0, 0);
        func_0208f3e8(data_02107bac, 0x37, 0, 0, 0);
        items = data_020fdd80.items;
        found = 0;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204c1c4(self->list, i)].icon == 2) {
                found = 1;
                break;
            }
        }
        if (found != 0) {
            func_02009c44(data_020fe0a0, 5);
        } else {
            func_02009c44(data_020fe0a0, 0x14);
        }
    }
    if (self->kind == 3) {
        func_0204e050(data_020ffcc0, 0, -0.5f);
    }
    if (self->kind == 1) {
        func_0208b458(data_02101f88, 0, 0);
    }
    if (self->kind == 0 && func_02098c64(data_02104afc) != 0) {
        func_020528e0(data_020ffcc0);
    }
    data_02107afc.busy   = 1;
    data_02107afc.room   = *self->room;
    data_020fe218.closed = 0;
    func_020527fc(data_020ffcc0, 0);
    func_020527fc(data_020ffcc0, 1);
    return 1;
}
}
