#include "m2c.h"
struct Item {
    s16 id;
    s8 a;
    s8 b;
};
struct Self {
    u8 p0[0x1c];
    s16 f1c;
    s8 f1e;
    s8 f1f;
    s8 f20;
    s8 f21;
    s8 f22;
};
struct Bits {
    u16 b0 : 1;
};
struct G {
    u8 p0[0x10];
    u32 f10;
    u32 f14;
    u8 p1[0x61ec - 0x18];
    Bits b3;
    u16 pad3;
    Bits b0;
    u16 pad0;
    Bits b1;
    u16 pad1;
    Bits b2;
};
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct O0;
struct O1;
extern "C" {
extern G *data_021c8c5c;
s32 func_020b3480(Item *);
s32 func_020b02b8(s32);
s32 func_020b25d0(s32);
s32 func_020b00f0(s32);
void func_020c2868(void *);
void func_020c2940(void *);
void func_020c2970(void *);
void func_020c2910(void *);
void func_020c29a4(void *);
void func_02045354(void *);
void func_0201ed5c(void *);
u32 func_0201f114(void *, Item *, u32);
s32 func_0201ef8c(void *, Item *, s32);
u32 func_0201eee8(void *, Item *, u32);
s32 func_0201ed60(void *, Item *, s32);
u32 func_020c28a8(void *);
}
struct A {
    s32 v[3];
    inline A() {
        func_020c2868(this);
    }
    inline ~A() {
        func_0201ed5c(this);
    }
};
struct B {
    s32 v[2];
    inline B() {
        func_020c2940(this);
    }
    inline ~B() {
        func_02045354(this);
    }
};
struct C {
    s32 v[2];
    inline C() {
        func_020c2970(this);
    }
    inline ~C() {
        func_02045354(this);
    }
};
struct D {
    s32 v[2];
    inline D() {
        func_020c2910(this);
    }
    inline ~D() {
        func_02045354(this);
    }
};
struct E {
    s32 v[2];
    inline E() {
        func_020c29a4(this);
    }
    inline ~E() {
        func_02045354(this);
    }
};

extern "C" void func_02076614(Self *self, s16 id, s8 a, u32 price, u8 flag) {
    Item item;
    s32 type = 5;
    s32 cat  = 4;
    u32 n;
    item.id = id;
    item.a  = a;
    item.b  = 0x63;
    switch (item.id) {
        case 0x1c:
            type = 4;
            cat  = 1;
            break;
        case 0xf:
            type = 3;
            cat  = 1;
            break;
        case 0x18d:
            type = 0;
            cat  = 1;
            break;
        case 0x18e:
            type = 1;
            cat  = 1;
            break;
        case 0x18f:
            type = 2;
            cat  = 1;
            break;
        default:
            switch (func_020b3480(&item)) {
                case 0:
                    cat = 2;
                    break;
                case 1:
                    cat = 0;
                    break;
                case 2:
                    cat = 1;
                    break;
                case 3:
                    cat = 3;
                    break;
            }
            break;
    }
    self->f1c = 0;
    switch (type) {
        case 3:
            if (data_021c8c5c->b3.b0) {
                self->f1c = 999 - func_020b02b8(3);
                if (self->f1c > 0x63) {
                    self->f1c = 0x63;
                }
            } else {
                self->f1c = 0;
            }
            break;
        case 4:
            if (func_020b25d0(2) > 0) {
                self->f1c = 999 - func_020b02b8(4);
                if (self->f1c > 0x63) {
                    self->f1c = 0x63;
                }
            } else {
                self->f1c = 0;
            }
            break;
        case 0:
            if (data_021c8c5c->b0.b0) {
                self->f1c = 999 - func_020b02b8(0);
                if (self->f1c > 0x63) {
                    self->f1c = 0x63;
                }
            } else {
                self->f1c = 0;
            }
            break;
        case 1:
            if (data_021c8c5c->b1.b0) {
                self->f1c = 999 - func_020b02b8(1);
                if (self->f1c > 0x63) {
                    self->f1c = 0x63;
                }
            } else {
                self->f1c = 0;
            }
            break;
        case 2:
            if (data_021c8c5c->b2.b0) {
                self->f1c = 999 - func_020b02b8(2);
                if (self->f1c > 0x63) {
                    self->f1c = 0x63;
                }
            } else {
                self->f1c = 0;
            }
            break;
        default:
            self->f1c = 0;
            break;
    }
    A o0;
    B o1;
    C o2;
    D o3;
    E o4;
    item.b    = 0x63;
    item.id   = id;
    item.a    = a;
    self->f1e = 0;
    switch (cat) {
        case 0:
            if (func_020b00f0(0) == 0) {
                self->f1e = 0;
            } else if (func_0201f114(&o1, &item, 0) != ((V *) &o1)->v2()) {
                item.b = 0x63;
                for (u8 i = 0; i < 0x63; i++) {
                    if (func_0201ef8c(&o1, &item, item.b)) {
                        self->f1e = item.b;
                        break;
                    }
                    item.b--;
                }
            } else {
                if (func_0201ef8c(&o1, &item, item.b)) {
                    self->f1e = 0x63;
                } else {
                    self->f1e = 0;
                }
            }
            break;
        case 1:
            if (func_020b00f0(7) == 0) {
                self->f1e = 0;
            } else if (func_0201f114(&o2, &item, 0) != ((V *) &o2)->v2()) {
                item.b = 0x63;
                for (u8 i = 0; i < 0x63; i++) {
                    if (func_0201ef8c(&o2, &item, item.b)) {
                        self->f1e = item.b;
                        break;
                    }
                    item.b--;
                }
            } else {
                if (func_0201ef8c(&o2, &item, item.b)) {
                    self->f1e = 0x63;
                } else {
                    self->f1e = 0;
                }
            }
            break;
        case 2:
            if (func_020b00f0(8) == 0) {
                self->f1e = 0;
            } else if (func_0201f114(&o3, &item, 0) != ((V *) &o3)->v2()) {
                item.b = 0x63;
                for (u8 i = 0; i < 0x63; i++) {
                    if (func_0201ef8c(&o3, &item, item.b)) {
                        self->f1e = item.b;
                        break;
                    }
                    item.b--;
                }
            } else {
                if (func_0201ef8c(&o3, &item, item.b)) {
                    self->f1e = 0x63;
                } else {
                    self->f1e = 0;
                }
            }
            break;
        case 3:
            if (func_020b00f0(1) == 0) {
                self->f1e = 0;
            } else if (func_0201f114(&o4, &item, 0) != ((V *) &o4)->v2()) {
                item.b = 0x63;
                for (u8 i = 0; i < 0x63; i++) {
                    if (func_0201ef8c(&o4, &item, item.b)) {
                        self->f1e = item.b;
                        break;
                    }
                    item.b--;
                }
            } else {
                if (func_0201ef8c(&o4, &item, item.b)) {
                    self->f1e = 0x63;
                } else {
                    self->f1e = 0;
                }
            }
            break;
        default:
            self->f1e = 0;
            break;
    }
    item.b    = 0x63;
    item.id   = id;
    item.a    = a;
    self->f1f = 0;
    if (func_0201eee8(&o0, &item, 0) != func_020c28a8(&o0)) {
        item.b = 0x63;
        for (u8 i = 0; i < 0x63; i++) {
            if (func_0201ed60(&o0, &item, item.b)) {
                self->f1f = item.b;
                break;
            }
            item.b--;
        }
    } else {
        if (func_0201ed60(&o0, &item, item.b)) {
            self->f1f = 0x63;
        } else {
            self->f1f = 0;
        }
    }
    if (self->f1c + self->f1e + self->f1f >= 0x63) {
        self->f20 = 0x63;
    } else {
        self->f20 = self->f1c + self->f1e + self->f1f;
    }
    if (!flag) {
        n = data_021c8c5c->f10 / price;
    } else {
        n = data_021c8c5c->f14 / price;
    }
    if (n < self->f20) {
        if (self->f1c != 0) {
            if (n > self->f1c) {
                n -= self->f1c;
            } else {
                self->f1c = n;
            }
        }
        if (self->f1e != 0) {
            if (n > self->f1e) {
                n -= self->f1e;
            } else {
                self->f1e = n;
            }
        }
        if (self->f1f != 0) {
            if (n > self->f1f) {
                n -= self->f1f;
            } else {
                self->f1f = n;
            }
        }
        self->f20 = n;
    }
    self->f21 = type;
    self->f22 = cat;
}
