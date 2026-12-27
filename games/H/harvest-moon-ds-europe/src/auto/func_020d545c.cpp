/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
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
    virtual s32 v15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual u32 v21(s32);
    virtual void d22();
    virtual s32 v23();
    virtual s32 v24();
    virtual s32 v25();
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
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void v52(s32);
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual s32 v65();
};
class Self {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v6();
};
struct H {
    s32 a;
    s32 obj[2];
};
struct U {
    u16 x;
    u16 y;
};
struct Pt {
    s16 x;
    s16 y;
};
struct N {
    s32 a;
    s32 id;
};
struct T {
    u8 pad[0x10];
    s32 f10;
    s32 f14;
};
extern "C" {
void func_0209e764(void *, s32);
void func_0209e870(void *);
s8 *func_020ea090(s8 *);
void func_020ea3b0(s8 *, s32, s32);
void func_02126ee4(s32, s8 *, s32);
void func_020ea464(s8 *, s32);
void func_020ea514(s8 *, s32);
void func_02004bc4(s8 *, s32);
N *func_02118c14(s8 *, s32);
s32 func_020b0294(void);
void func_020ea1d4(s8 *, s32);
T *func_02118e2c(s8 *, s32);
void func_020ea17c(s8 *, s32);
void func_020ea1a8(s8 *, s32);
void func_020ea6fc(s8 *, s32);
void func_0212544c(void *, s32, s32, s32);
void func_02124ba4(void *, s32);
s32 func_0212769c(s32, s32);
void func_021271a8(s32, s8 *);
void func_02018fb8(s8 *, s32);
extern u8 data_022bcb88[];
extern s32 data_021580e4[];
void func_02126cac(s32, s8 *);
void func_02126998(s8 *, s32, s32);
extern u8 data_022bd5f4[];
}
static inline s32 st(s8 *a) {
    return *(u8 *) (a + 0xA) != 0 ? *(s32 *) (a + 0xC) : *(s8 *) (func_020ea090(a) + 4);
}
static inline void setb(s8 *s, u8 v) {
    *(u8 *) (s + 0x1D) = v;
}
static inline s32 check(s8 *self) {
    H h;
    func_0209e764(&h, *(s32 *) (self + 4));
    s32 r = ((VB *) h.obj)->v65();
    func_0209e870(&h);
    return r;
}
extern "C" {
void func_020d545c(s8 *self, s32 unused, s32 flag, s8 *b) {
    if (check(self) != 0) {
        return;
    }
    H h;
    func_0209e764(&h, *(s32 *) (self + 4));
    s32 id;
    s32 d;
    s32 again;
    s32 idx;
    N *n = func_02118c14(b, flag);
    if (n) {
        id = n->id;
    } else {
        id = -1;
    }
    again = 0;
    idx   = 0;
    d     = 1;
    if (((VB *) h.obj)->v3() == 0) {
        idx                   = 1;
        *(u8 *) (self + 0x1D) = 2;
    }
    if (flag && func_020b0294() == *(s32 *) (self + 4)) {
        func_020ea1d4(self, id);
        func_020ea17c(self, func_02118e2c(b, 0)->f10);
        func_020ea1a8(self, func_02118e2c(b, 0)->f14);
        func_020ea6fc(self, 0x1400);
        *(u8 *) (self + 8) = 0;
        if (*(u8 *) (self + 9)) {
            func_0212544c(data_022bcb88, 2, idx + 0x13, 0);
            func_02124ba4(data_022bd5f4, *(u16 *) (self + 0x38));
            *(u8 *) (self + 9) = 0;
        }
        flag  = 0;
        again = 1;
    }
    s32 snd = data_021580e4[4];
    for (;;) {
        N *m = func_02118c14(b, flag);
        id   = m ? m->id : -1;
        if (id == st(self)) {
            if (flag) {
                if (*(u8 *) (self + 9) == 0) {
                    func_020ea3b0(self, idx + 0x13, flag);
                } else {
                    func_02126ee4(idx + 0x13, self + 0x20, flag);
                }
                *(u8 *) (self + 8) = 1;
            } else {
                if (*(u8 *) (self + 8) == 0) {
                    func_020ea3b0(self, idx + 0x13, flag);
                } else {
                    func_02126ee4(idx + 0x13, self + 0x20, flag);
                }
                *(u8 *) (self + 9) = 1;
            }
            func_020ea464(self, *(s8 *) (func_020ea090(self) + 5));
            func_020ea514(self, 0);
            setb(self, d);
            func_02126cac(snd, self + 0x98);
            *(s32 *) (self + 0x88) = *(s32 *) (self + 0x8C) = *(s32 *) (self + 0x90) = 0;
            func_02126998(self + 0x98, 0, 0);
            *(u8 *) (self + 0x94) = 3;
            func_02004bc4(self + 0x88, 0);
        } else {
            if (flag) {
                *(u8 *) (self + 8) = 0;
            } else {
                *(u8 *) (self + 9) = 0;
            }
        }
        func_02004bc4(self + 0x10, *(u8 *) (self + 8) || *(u8 *) (self + 9));
        ((Self *) self)->v6();
        if (!again) {
            break;
        }
        flag  = 1;
        again = 0;
    }
    self[0x74]             = 0;
    self[0x75]             = 0;
    self[0x76]             = 0;
    self[0x77]             = 0;
    self[0x78]             = 0;
    self[0x79]             = 0;
    self[0x7B]             = 0;
    *(s16 *) (self + 0x7C) = 0;
    *(s16 *) (self + 0x7E) = 0;
    self[0x80]             = 0;
    self[0x81]             = 0;
    ((VB *) h.obj)->v52(0);
    if (((VB *) h.obj)->v15() && id == ((VB *) h.obj)->v23()) {
        u32 pos = ((VB *) h.obj)->v21(-1);
        volatile Pt p;
        volatile U q;
        volatile U u;
        u.x    = pos;
        u16 px = u.x;
        u.y    = pos >> 16;
        u16 py = u.y;
        p.x    = px;
        s32 sx = p.x;
        q.x    = px;
        q.y    = py;
        p.y    = py;
        func_021271a8(func_0212769c(sx, py), self + 0xB4);
        func_02018fb8(self + 0xB4, 1);
        *(s32 *) (self + 0xB4) = ((VB *) h.obj)->v24() << 8;
        *(s32 *) (self + 0xB8) = ((VB *) h.obj)->v25() << 8;
        *(u8 *) (self + 0xC0)  = 3;
    } else {
        func_02018fb8(self + 0xB4, 0);
    }
    func_0209e870(&h);
}
}
