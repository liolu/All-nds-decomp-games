#include "m2c.h"
struct A {
    virtual void v0();
    virtual void v1();
    virtual void *begin();
    virtual void v3();
    virtual void v4();
    virtual void *data();
    virtual s32 size();
};
struct E {
    s16 a;
    s8 b;
    s8 c;
};
struct K {
    u8 p0[8];
    u8 f8;
    u8 p9;
    s16 fa;
    s32 fc;
};
extern "C" {
extern const E data_0215be2c;
extern K data_02192060;
extern char data_02192078[], data_021922b0[], data_021920e8[], data_021920b8[], data_02192088[], data_0219228c[],
    data_02192268[], data_02192244[], data_02192220[], data_021921f0[], data_021921c0[], data_02192160[], data_02192304[],
    data_0219213c[], data_02192388[], data_021922e0[];
void func_020af1a0(void *);
void func_020aef08(void *);
void func_020aef9c(void *);
void func_020aeff4(void *);
void func_020af054(void *);
void func_021417d0(void *, s32, s32);
void func_02140988(void *, s32);
void func_021486f4(void *, s32, s32);
void func_02141708(s32, void *, s32);
void func_021416cc(s32, void *, s32);
void func_0214ef04(void *, s32, s32, void *, void *);
void func_020ad05c(void);
void func_020ad058(void);
void func_020ad1f0(void *);
}
static inline void FillE(A &a) {
    s32 n = a.size();
    E *q  = (E *) a.begin();
    for (; n != 0; q++, n--) {
        q->a = data_0215be2c.a;
        q->b = data_0215be2c.b;
        q->c = data_0215be2c.c;
    }
}
static inline void Zero(A &a) {
    s32 n  = a.size();
    s32 *q = (s32 *) a.data();
    for (; n != 0; n--) {
        *q++ = 0;
    }
}
static inline void Set8(A &a) {
    s32 n = a.size();
    func_021486f4(a.begin(), data_02192060.f8, n);
}
static inline void Set16(A &a) {
    s32 n  = a.size();
    s16 *q = (s16 *) a.begin();
    for (; n != 0; n--) {
        *q++ = data_02192060.fa;
    }
}
static inline void Set32(A &a) {
    s32 n  = a.size();
    s32 *q = (s32 *) a.begin();
    for (; n != 0; n--) {
        *q++ = data_02192060.fc;
    }
}
static inline void Clr(void *d, s32 n) {
    func_021417d0(d, 0, n);
    func_02140988(d, n);
}
extern "C" u8 *func_020ac6d0(u8 *p) {
    func_020af1a0(p);
    *(char **) (p + 0) = data_02192078;
    func_020aef08(p + 0x2c);
    *(char **) (p + 0x2c) = data_021922b0;
    FillE(*(A *) (p + 0x2c));
    func_021417d0(p + 0x108, 0, 4);
    func_020aef9c(p + 0x10c);
    *(char **) (p + 0x10c) = data_021920e8;
    FillE(*(A *) (p + 0x10c));
    func_020aef9c(p + 0x398);
    *(char **) (p + 0x398) = data_021920e8;
    FillE(*(A *) (p + 0x398));
    {
        u8 *b = p + 0x224;
        func_020aef9c(b + 0x400);
        *(char **) (p + 0x624) = data_021920e8;
        FillE(*(A *) (b + 0x400));
    }
    func_020aef9c(p + 0x8b0);
    *(char **) (p + 0x8b0) = data_021920e8;
    FillE(*(A *) (p + 0x8b0));
    {
        u8 *b = p + 0x33c;
        func_020aeff4(b + 0x800);
        *(char **) (p + 0xb3c) = data_021920b8;
        FillE(*(A *) (b + 0x800));
    }
    {
        u8 *b = p + 0x3b8;
        func_020af054(b + 0x800);
        *(char **) (p + 0xbb8) = data_02192088;
        FillE(*(A *) (b + 0x800));
    }
    u8 *r                  = p + 0x6220;
    *(char **) (r + 0x570) = data_0219228c;
    Zero(*(A *) (r + 0x570));
    *(char **) (r + 0xf20) = data_02192268;
    Zero(*(A *) (r + 0xf20));
    ((u16 *) r)[0] = 1;
    ((u16 *) r)[1] = 1;
    ((u16 *) r)[2] = 1;
    ((u16 *) r)[3] = 1;
    Clr(r + 8, 0x120);
    Clr(r + 0x128, 0x448);
    u8 *s                   = p + 0x72c0;
    *(char **) (p + 0x72c0) = data_02192244;
    Zero(*(A *) s);
    *(char **) (s + 0xa8) = data_02192220;
    Zero(*(A *) (s + 0xa8));
    *(char **) (s + 0xbc)  = data_021921f0;
    *(char **) (s + 0xf0)  = data_021921c0;
    *(char **) (s + 0x104) = data_02192160;
    Zero(*(A *) s);
    Zero(*(A *) (s + 0xa8));
    Set8(*(A *) (s + 0xbc));
    Set16(*(A *) (s + 0x104));
    Set32(*(A *) (s + 0xf0));
    *(u16 *) (p + 0x7420) = 0;
    p[0x7422]             = 0;
    p[0x7423]             = 0;
    *(s32 *) (p + 0x7424) = 0;
    *(s32 *) (p + 0x7428) = 0;
    Clr(p + 0x742c, 0x10);
    u8 *t                   = p + 0x743c;
    *(char **) (p + 0x743c) = data_02192304;
    Zero(*(A *) t);
    Zero(*(A *) t);
    func_02141708(0, t + 0x10, 0x30);
    func_02140988(t + 0x10, 0x30);
    func_021416cc(0, t + 0x40, 8);
    func_02140988(t + 0x40, 8);
    u8 *u                 = p + 0x7484;
    *(char **) (u + 0xfc) = data_0219213c;
    Zero(*(A *) (u + 0xfc));
    func_0214ef04(u + 0x104, 3, 0xc, (void *) func_020ad05c, (void *) func_020ad058);
    Zero(*(A *) (u + 0xfc));
    Clr(u, 0x30);
    Clr(u + 0x30, 0xcc);
    u8 *v              = p + 0x7804;
    *(char **) (v + 8) = data_02192388;
    Zero(*(A *) (v + 8));
    *(s32 *) v       = 0;
    *(s32 *) (v + 4) = 0;
    Zero(*(A *) (v + 8));
    {
        u8 *b                   = p + 0x44;
        *(char **) (p + 0x7844) = data_021922e0;
        Zero(*(A *) (b + 0x7800));
    }
    *(s32 *) (p + 0x8e54) = -1;
    *(s32 *) (p + 0x8e58) = -1;
    func_020ad1f0(p);
    return p;
}
