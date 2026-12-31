/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov001_021c4df0 = func_ov001_021c4df0 */
#include "m2c.h"

typedef struct { s32 x; s32 y; } Pair;

struct Param {
    Pair pos;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
};

struct Wrap { s32 zero; Param p; };
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void m(s32 a, s32 b);
};

struct Item;
extern "C" void func_ov001_021c4728(Item *obj, s32 a);
struct Item {
    u8 pad[0x43C];
    Item(s32 a) { func_ov001_021c4728(this, a); }
};

struct Mgr {
    u8 pad0[0x764];
    s32 unk764;
    u8 pad1[0x7E8 - 0x768];
    Obj *obj[1];
};

extern "C" {
void func_ov001_021c4d48(Mgr *self, s32 idx);
Obj *_Znwm(s32 size);
void func_0206c338(Obj *, s32, s32, s32, s32, s32, Param *, s32);
void func_020593c0(Mgr *, s32, s32, void *, s32 *);
void func_02058e2c(Obj *, s32, s32, s32);
void func_02059624(Obj *, s32);
void func_0206c594(Obj *, s32, s32, s32, s32);
void func_02058ff4(Obj *, s32, s32, s32);
void func_02058458(Obj *, s32, s32);
void func_02058ea8(Obj *, s32, s32);

void func_ov001_021c4df0(Mgr *self, s32 idx, s32 kind, Pair *pos, s32 dir) {
    Wrap w;
    w.zero = 0;
    w.p.pos = *pos;
    w.p.unkC = w.p.unk10 = 0;
    w.p.unk18 = 0;
    func_ov001_021c4d48(self, idx);
    switch (kind) {
    case 0: {
        s32 buf[3];
        self->obj[idx] = (Obj *) new Item(self->unk764);
        func_0206c338(self->obj[idx], 1, 0xC80, 0xC7E, 0xC81, 0xC82, &w.p, 0xE);
        func_020593c0(self, (u16) (dir << 13), 0x100000, (u8 *) self + 0x1A8, buf);
        func_02058e2c(self->obj[idx], buf[0], buf[1], 0xB4);
        func_02059624(self->obj[idx], 0);
        break;
    }
    case 1: {
        s32 buf[3];
        self->obj[idx] = (Obj *) new Item(self->unk764);
        func_0206c338(self->obj[idx], 1, 0xC80, 0xC7E, 0xC81, 0xC82, &w.p, 0xE);
        func_020593c0(self, (u16) (dir << 13), 0x100000, (u8 *) self + 0x1A8, buf);
        func_02058e2c(self->obj[idx], buf[0], buf[1], 0x78);
        func_02059624(self->obj[idx], 0);
        break;
    }
    case 2:
        self->obj[idx] = (Obj *) new Item(self->unk764);
        func_0206c338(self->obj[idx], 0, 0xCB0, 0xCAE, 0xCAF, 0xCB1, &w.p, 0);
        func_02059624(self->obj[idx], 0);
        func_0206c594(self->obj[idx], 0x1F, 0x10, 0xF, 0);
        break;
    case 3:
        self->obj[idx] = (Obj *) new Item(self->unk764);
        func_0206c338(self->obj[idx], 0, 0xCB0, 0xCAE, 0xCAF, 0xCB1, &w.p, 0);
        func_02059624(self->obj[idx], 0);
        func_02058ff4(self->obj[idx], 0x4CD, 0x4CD, 0xF);
        func_0206c594(self->obj[idx], 0x1F, 0x10, 0xF, 0);
        func_02058458(self->obj[idx], 0, 1);
        break;
    case 4:
        w.p.unkC = 0xE;
        self->obj[idx] = (Obj *) new Item(self->unk764);
        func_0206c338(self->obj[idx], 0, 0xC80, 0xC7E, 0xC7F, 0xC82, &w.p, 0);
        func_02059624(self->obj[idx], 0);
        self->obj[idx]->m(0xE, 0x1000);
        func_02058ea8(self->obj[idx], -0x60000, 0x5A);
        func_0206c594(self->obj[idx], 0x1F, 0x10, 0x3C, 0);
        break;
    }
}
}
