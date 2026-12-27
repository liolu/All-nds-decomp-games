/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

struct P {
    s32 a, b, c, d;
};
struct Args {
    s32 x;
    P p;
    P get() {
        return p;
    }
};
struct Rec {
    u8 v : 6;
    u8 r : 2;
    u8 rest[0x17];
};
struct Lang {
    u8 pad[0x5ebd];
    Rec e[0x100];
    u8 pad2[0x8e5c - 0x5ebd - 0x100 * 0x18];
    u8 lang;
};

class V_404 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2(s32, s32);
};

extern s32 data_0217c504[];
extern s32 data_0217c70c[];
extern s32 data_02190c20[];
extern s32 data_02190c90[];
extern s32 data_02190ca8[];
extern s32 data_02158fec[];
extern s32 data_0215914c[];
extern s32 data_02158f90[];
extern Lang *data_021c8c5c;

extern "C" {
void func_0208eda8(s8 *);
void func_020a0e70(s32, s32, s32);
void func_020a12e4(s32, s8 *);
void func_020c62fc(s32, s32, s32);
void func_020c7724(void *);
void func_020c7734(void *, s32 *);
void func_020c77ac(void *);
void func_020c7850(void *, s32, void *);
void func_020c7864(void *, s32, s32);
s8 *func_020c8b1c(s32);
s8 *func_020c8b28(s32);
void func_020c8b34(s8 *);
void func_020c8b40(s8 *);
void func_020c8d08(s8 *, s32, s32, s32);
void func_020c8d94(s8 *, s32, s32, s32);
void func_020ca0d4(s32);
void func_020ca11c(s32, s32);
void func_020ca164(s32, s32);
void func_020ca1cc();
void func_020ca2ec(s32);
s32 func_020ca354();
void func_0213ea84(s8 *, s32, s32);
void func_0213ee3c(s8 *, s32, s32);
void func_0213eefc(s8 *, s32, s32);
void func_0213efbc(s8 *, s32, s32);
void func_0213f07c(s8 *, s32, s32);
void func_02140988(s8 *, s32);
}

struct Arc {
    void *vt;
    u8 pad[0x48];
    Arc() {
        vt = data_0217c70c;
        func_020c7724(this);
    }
    Arc(const s32 *n) {
        const s32 *m = n;
        vt           = data_0217c70c;
        func_020c7724(this);
        func_020c7734(this, (s32 *) m);
    }
    void open(const s32 *n) {
        const s32 *m = n;
        func_020c7734(this, (s32 *) m);
    }
    ~Arc() {
        vt = data_0217c70c;
        func_020c77ac(this);
    }
};

struct Obj {
    void *vt;
    s32 id;
    s32 arg;
    u8 pad[0x93E4 - 0xC];
    s32 d, c, a, b;
};

static inline u8 getV(s32 i) {
    return data_021c8c5c->e[i - 0x37].v;
}

extern "C" {

Obj *func_0208cb6c(Obj *self, s32 arg1, Args *arg2) {
    self->vt  = data_0217c504;
    self->id  = 0x2E;
    self->arg = arg1;
    self->vt  = data_02190c20;
    func_0208eda8((s8 *) self + 0xC);
    {
        P t     = arg2->p;
        self->c = t.c;
    }
    {
        P t     = arg2->p;
        self->a = t.a;
    }
    {
        P t     = arg2->p;
        self->b = t.b;
    }
    {
        P t     = arg2->p;
        self->d = t.d;
    }
    if (self->c == 0x11) {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    } else {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1D00;
    }
    *(volatile u32 *) 0x04000000 &= ~0x38000000;
    *(volatile u32 *) 0x04000000 &= ~0x07000000;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & 0x43) | 0xC00;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 3;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0xD10;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & 0x43) | 0xE08;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 1;
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & 0x43) | 0x9C18;
    *(volatile u16 *) 0x04001008 &= ~3;
    {
        s8 *buf = func_020c8b1c(0x6620);
        Arc arc(data_02190c90);
        func_020c7864(&arc, self->a * 0x6620, 0);
        func_020c7850(&arc, 0x6620, buf);
        func_02140988(buf, 0x6620);
        func_0213f07c(buf + 0x620, 0, 0x6000);
        func_020a0e70(3, 4, 0);
        func_020c8b34(buf);
        {
            s8 *buf2 = func_020c8b28(0x8000);
            Arc arc2(data_02190ca8);
            func_020c7864(&arc2, data_02158fec[self->c << 1], 0);
            func_020c7850(&arc2, data_02158fec[(u32) ((self->c << 1) + 1)], buf2);
            func_02140988(buf2, 0x8000);
            func_0213efbc(buf2, 0, 0x8000);
            func_020a0e70(2, 0xC, 0);
            func_020c8b40(buf2);
            if (self->c == 0x11) {
                s8 *buf3 = func_020c8b28(0x8000);
                Arc arc3(data_02190ca8);
                func_020c7864(&arc3, 0x158000, 0);
                func_020c7850(&arc3, 0x8000, buf3);
                func_020a12e4(getV(self->b), buf3);
                func_02140988(buf3, 0x6000);
                func_0213eefc(buf3, 0, 0x6000);
                func_020a0e70(1, 0xC, 0);
                func_020c8b40(buf3);
            }
            {
                s8 *buf4 = func_020c8b28(0x8000);
                Arc arc4(data_02190ca8);
                func_020c7864(&arc4, data_02158f90[data_021c8c5c->lang * 2 - 2], 0);
                func_020c7850(&arc4, data_02158f90[data_021c8c5c->lang * 2 - 1], buf4);
                func_02140988(buf4, 0x6000);
                func_0213ee3c(buf4, 0, 0x6000);
                func_020c8b40(buf4);
                *(volatile u32 *) 0x04001000 &= 0xFFCFFFEF;
                {
                    s8 *buf5 = func_020c8b28(0x8000);
                    Arc arc5(data_02190ca8);
                    func_020c7864(&arc5, 0x30000, 0);
                    func_020c7850(&arc5, 0x8000, buf5);
                    func_02140988(buf5, 0x8000);
                    func_0213ea84(buf5, 0, 0x8000);
                    func_020c8b40(buf5);
                    {
                        s8 *buf6 = func_020c8b28(0x800);
                        Arc arc6;
                        arc6.open(data_02190ca8);
                        func_020c7864(&arc6, data_0215914c[self->c << 1], 0);
                        func_020c7850(&arc6, data_0215914c[(u32) ((self->c << 1) + 1)], buf6);
                        func_020c8d08(buf6, 0, 0x200, 0);
                        func_020c8d94(buf6, 0, 0x200, 0);
                        func_020c8b40(buf6);
                        ((V_404 *) ((s8 *) self + 0xC))->v2(self->c, self->b);
                        func_020c62fc(1, 1, 0);
                        *(volatile u32 *) 0x04001010 = 0;
                        *(volatile u32 *) 0x04001014 = 0;
                        *(volatile u32 *) 0x04001018 = 0;
                        *(volatile u32 *) 0x0400101C = 0;
                        if (func_020ca354() == 0x21) {
                            func_020ca2ec(0);
                        } else {
                            func_020ca164(0, 0);
                        }
                        func_020ca1cc();
                        func_020ca0d4(0x2A);
                        func_020ca11c(0x2A, 0);
                    }
                }
            }
        }
    }
    return self;
}
}
