/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
extern "C" {
extern s8 data_0217df34[];
extern s8 data_0217e350[];
extern s8 data_0217ea70[];
extern s8 data_0217ea7c[];
extern s8 data_0217ea80[];
extern s8 data_0217ea88[];
extern s8 data_0217ea90[];
extern s8 data_0217eaa0[];
extern s8 data_0217eaac[];
extern s8 data_0217eab4[];
extern s8 data_0217eabc[];
extern s8 data_0217eac4[];
extern s8 data_0217ead4[];
extern s8 data_0217eae0[];
extern s8 data_0217eae8[];
extern s8 data_0217eaf0[];
extern s8 data_0217eaf8[];
extern s8 data_0217eb08[];
extern s8 data_0217eb10[];
extern s8 data_0217eb18[];
extern s8 data_0217eb24[];
extern s8 data_0217eb38[];
extern s8 data_0217eb40[];
extern s8 data_0217eb48[];
extern s8 data_0217eb50[];
extern u8 data_0217de18[];
extern s8 *data_021c8c5c;
s8 *func_020c8b28(s32);
void func_020c8b40(s8 *);
void func_021486f4(s32, s32, s32);
void func_0202e6b4(void *, s32);
void sprintf(s8 *, const s8 *, ...);
void func_020c4134(s32, s8 *);
void func_02016140(void *);
}
class Buf {
public:
    s8 *vt;
    s32 size;
    s8 *p;
    Buf(s32 n) {
        vt   = data_0217df34;
        size = n;
        p    = 0;
        alloc();
    }
    void alloc() {
        Buf *self = this;
        self->p   = func_020c8b28(size);
    }
    void fill(s32 i) {
        s32 n = ((V *) this)->v6();
        func_021486f4(((V *) this)->v2(), data_0217de18[i], n);
    }
    ~Buf() {
        vt = data_0217df34;
        if (((V *) this)->v9() == 0) {
            func_020c8b40(p);
            size = 0;
        }
        func_02016140(this);
    }
};
struct X {
    s8 *vt;
    u32 v;
    X(u32 n) {
        v  = n;
        vt = data_0217e350;
    }
};
static inline const s8 *pick(s32 k, const s8 *a, const s8 *b, const s8 *c, const s8 *d) {
    if (k != 3) {
        if (k != 2) {
            return k != 1 ? d : c;
        }
        return b;
    }
    return a;
}
static inline void msgA(Buf &d, const s8 *fmt, s32 k, const s8 *a, const s8 *b, const s8 *c, const s8 *e, s8 *x, s8 *y) {
    sprintf(d.p, fmt, pick(k, a, b, c, e), x, y);
}
static inline void msgB(Buf &d, const s8 *fmt, s32 k, const s8 *a, const s8 *b, const s8 *c, const s8 *e, Buf &x, s8 *y) {
    sprintf(d.p, fmt, x.p, pick(k, a, b, c, e), y);
}
extern "C" {
void func_02010634(u32 *a) {
    Buf b1(0x10);
    Buf b2(0x10);
    Buf b3(0x28);
    b1.fill(0x10);
    b2.fill(0x11);
    b3.fill(0x12);
    X x(*a);
    s32 t1 = (u32) ((V *) &x)->v2() / 4320000 + 1;
    func_0202e6b4(&b1, t1);
    s32 t2 = (u32) ((V *) &x)->v2() / 36000 % 30 + 1;
    func_0202e6b4(&b2, t2);
    s32 k = (u32) ((V *) &x)->v2() / 1080000 % 4;
    s32 s = *(u8 *) (data_021c8c5c + 0x8E5C);
    if (s == 2) {
        msgA(b3, data_0217ea90, k, data_0217ea88, data_0217ea80, data_0217ea7c, data_0217ea70, b2.p, b1.p);
    } else if (s == 3) {
        msgB(b3, data_0217eac4, k, data_0217eabc, data_0217eab4, data_0217eaac, data_0217eaa0, b2, b1.p);
    } else if (s == 4) {
        msgB(b3, data_0217eaf8, k, data_0217eaf0, data_0217eae8, data_0217eae0, data_0217ead4, b2, b1.p);
    } else if (s == 5) {
        msgB(b3, data_0217eb24, k, data_0217eb18, data_0217eb10, data_0217eb08, data_0217ead4, b2, b1.p);
    } else if (s == 1) {
        msgA(b3, data_0217eb50, k, data_0217eabc, data_0217eb48, data_0217eb40, data_0217eb38, b2.p, b1.p);
    }
    func_020c4134(0, b3.p);
    if (*(u8 *) (data_021c8c5c + 0x8E5C) == 5) {
        func_020c4134(1, (s8 *) a + 0x15);
        func_020c4134(2, (s8 *) a + 5);
    } else {
        func_020c4134(1, (s8 *) a + 5);
        func_020c4134(2, (s8 *) a + 0x15);
    }
}
}
