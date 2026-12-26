/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32);
};
struct Holder {
    u8 pad[0x24];
    Obj *obj;
};
struct Spr {
    u8 pad0[0x40];
    s32 x;
    s32 y;
    u8 pad1[0x17];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 5;
    void SetPos(s16 px, s16 py) {
        b2 = 0;
        x  = px << 12;
        y  = py << 12;
    }
};
struct Self {
    u8 pad0[0x18];
    s32 mode;
    u8 pad1[0x2A - 0x1C];
    u8 f2a;
    u8 pad2[0x2D - 0x2B];
    u8 f2d;
    u8 pad3[0x34 - 0x2E];
    s32 f34;
    u8 pad4[0x40 - 0x38];
    u16 f40;
    u16 f42;
    u8 pad5[0x148 - 0x44];
    s16 f148;
    s16 f14a;
    s16 f14c;
    u8 pad6[0x17C - 0x14E];
    void *a;
    void *b;
    Spr *c;
    Spr *d;
    u8 pad7[0x194 - 0x18C];
    Spr *e[2];
    u8 pad8[0xA58 - 0x19C];
    u8 fa58;
    u8 fa59;
    u8 fa5a;
};
extern "C" {
void func_ov002_020e7758(Self *, s32, s32, s32);
void func_ov002_020e02d0(void *, s16, s16);
void func_ov002_020e7144(Self *self) {
    if (self->mode != 1) {
        return;
    }
    self->fa58 = 1;
    self->fa59 = 1;
    func_ov002_020e7758(self, 1, 0, 1);
    if (self->f2d == 0) {
        return;
    }
    self->f34 = 0;
    self->f40 = 0;
    self->f42 = 0x64;
    self->f2a = 0x3C;
    ((Holder *) self->d)->obj->v(0x49);
    if (self->a != 0) {
        func_ov002_020e02d0(self->a, 0x44, 0xB5 - self->f14c);
    }
    if (self->b != 0) {
        func_ov002_020e02d0(self->b, self->f148, self->f14a - self->f14c);
    }
    if (self->c != 0) {
        self->c->SetPos(0x30, 0x94 - self->f14c);
    }
    if (self->d != 0) {
        self->d->SetPos(0x30, 0x94 - self->f14c);
    }
    if (self->fa59 != 0) {
        for (s32 i = 0; i < 2; i++) {
            Spr *p = self->e[i];
            s16 x  = self->fa5a + 0x30;
            s16 y  = 0x94 - self->f14c;
            p->SetPos(x, y);
        }
    }
}
}
