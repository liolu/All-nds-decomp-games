/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct S {
    s32 v;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
};
struct Item {
    s16 id;
    s8 n;
    s8 m;
    u8 pad[4];
};
class O {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
struct T {
    u8 p0[0x2510];
    u8 p2510[0x42B0 - 0x2510];
    s32 f42B0;
    u8 f42B4;
    u8 p42B5[0x45A4 - 0x42B5];
    Item items[(0x7C5C - 0x45A4) / 8];
    O o;
    u8 p7C60[0x7D0A - 0x7C60];
    u8 kind;
    u8 p7D0B[0x8324 - 0x7D0B];
    u8 p8324[0x8330 - 0x8324];
    u8 p8330[0x40];
    u8 p8370[0x40];
    u8 p83B0[0x8530 - 0x83B0];
    u8 f8530;
    u8 f8531;
    u8 f8532;
    s8 x;
    s8 y;
};
extern "C" {
s32 func_0207c8fc(u16, u16);
void func_02018230(void *, void *, s32);
void func_0207d2bc(T *, s32);
void func_0207b0d4(T *);
void func_0207c238(T *, s32);
s32 func_020b5fbc(Item *, s32);
void func_020219fc(void *, S *);
s32 func_020b60cc(s32);
s32 func_020cb5c0(s32, s32);
void func_0207cffc(T *, s32);
void func_0207d0f0(T *, s32, s32);
void func_0207d1d4(T *, s32, s32);
u32 func_0207d2fc(T *, s32);
u32 func_0207d2ec(T *, s32);
u32 func_0207d30c(T *, s32);
u32 func_0207d31c(T *, s32);
u32 func_0207d32c(T *, s32);
u32 func_0207d33c(T *, s32);
u32 func_0207d34c(T *, s32);
u32 func_0207d35c(T *, s32);
u32 func_0207d36c(T *, s32);
u32 func_0207d37c(T *, s32);
u32 func_0207d38c(T *, s32);

s32 func_0207c9e0(T *self, s32 arg1, s32 key) {
    s32 r = 0;
    if (key & 0x40) {
        self->y--;
        if (self->x == -1) {
            if (self->y < 0) {
                self->y = 3;
            }
        } else {
            if (self->y < 0) {
                self->y = 2;
            }
        }
        r = 1;
    } else if (key & 0x80) {
        self->y++;
        if (self->x == -1) {
            if (self->y == 4) {
                self->y = 0;
            }
        } else {
            if (self->y == 3) {
                self->y = 0;
            }
        }
        r = 1;
    } else if (key & 0x20) {
        r = 1;
        if (self->y == 3) {
            self->y = 2;
        }
        self->x--;
        if (self->x < -1) {
            self->x = 6;
        }
    } else if (key & 0x10) {
        r = 1;
        if (self->y == 3) {
            self->y = 2;
        }
        self->x++;
        if (self->x == 7) {
            self->x = -1;
        }
    }
    s32 idx = func_0207c8fc(self->f8530 * 8 + 4, self->f8531 * 8);
    if (key & 2) {
        r = 1;
    }
    if (key & 1) {
        if (self->x == -1) {
            switch (self->y) {
                case 0:
                    self->kind = 0;
                    func_02018230(self->p8330, self->p8324, 4);
                    func_02018230(self->p8370, self->p8324, 1);
                    func_02018230(self->p83B0, self->p8324, 2);
                    break;
                case 1:
                    self->kind = 1;
                    func_02018230(self->p8330, self->p8324, 0);
                    func_02018230(self->p8370, self->p8324, 5);
                    func_02018230(self->p83B0, self->p8324, 2);
                    break;
                case 2:
                    self->kind = 2;
                    func_02018230(self->p8330, self->p8324, 0);
                    func_02018230(self->p8370, self->p8324, 1);
                    func_02018230(self->p83B0, self->p8324, 6);
                    break;
                case 3:
                    func_0207d2bc(self, arg1);
                    break;
            }
        } else if (idx != -1) {
            Item *it = &self->items[idx];
            func_0207b0d4(self);
            self->f42B0 = idx;
            self->f42B4 = 2;
            func_0207c238(self, idx);
            if (func_020b5fbc(it, self->o.v7(0))) {
                S s;
                s.v = self->o.v7(0);
                s.a = 0;
                s.b = 0;
                s.c = 0;
                s.d = 0;
                func_020219fc(self->p2510, &s);
            }
            u32 v     = 0;
            s32 price = 0;
            switch (it->id) {
                case 0x129:
                    v = func_0207d2fc(self, it->n);
                    break;
                case 0x12F:
                    v = func_0207d2ec(self, it->n);
                    break;
                case 0x130:
                    v = func_0207d30c(self, it->n);
                    break;
                case 0x131:
                    v = func_0207d31c(self, it->n);
                    break;
                case 0x132:
                    v = func_0207d32c(self, it->n);
                    break;
                case 0x133:
                    v = func_0207d33c(self, it->n);
                    break;
                case 0x134:
                    v = func_0207d34c(self, it->n);
                    break;
                case 0x135:
                    v = func_0207d35c(self, it->n);
                    break;
                case 0x136:
                    v = func_0207d36c(self, it->n);
                    break;
                case 0x137:
                    v = func_0207d37c(self, it->n);
                    break;
                case 0x138:
                    v = func_0207d38c(self, it->n);
                    break;
                case 0x1F:
                    price = 0x2710;
                    break;
                case 0x20:
                    price = 0xF4240;
                    break;
                default:
                    if (it->id >= 0x166 && it->id <= 0x178) {
                        v = func_020b60cc(it->id) * (it->n + 1);
                    } else {
                        s32 k = it->n + 1;
                        v     = k * k * func_020b60cc(it->id);
                    }
                    break;
            }
            if (it->id != 0x1F && it->id != 0x20) {
                price = func_020cb5c0(v + v / 10, (v + (v >> 1)) + (v + (v >> 1)) / 10);
            }
            switch (self->kind) {
                case 0:
                    func_0207cffc(self, arg1);
                    break;
                case 1:
                    func_0207d0f0(self, arg1, price);
                    break;
                case 2:
                    func_0207d1d4(self, arg1, it->m * price);
                    break;
            }
        }
        r = 1;
    }
    if (self->x == -1) {
        self->f8530 = 2;
        self->f8531 = self->y * 3 + 0xD;
    } else if (self->x == 0) {
        self->f8530 = 8;
        self->f8531 = self->y * 4 + 0xD;
    } else {
        self->f8530 = self->x * 3 + 0xA;
        self->f8531 = self->y * 4 + 0xD;
    }
    return r;
}
}
