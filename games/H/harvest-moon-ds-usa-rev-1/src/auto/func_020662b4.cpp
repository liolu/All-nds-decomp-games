/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual void *v7(s32);
};
extern "C" {
extern s32 data_0217f2a4, data_02183bbc, data_0218e490, data_0217f668, data_0217f598, data_0217f5bc;
extern void *data_021546ac[];
extern u32 data_02183c24;
extern void func_0202191c(void *);
extern void func_02006978(void *, s32, s32);
extern void func_020069dc(void *);
extern void func_02024978(void);
extern void func_02024ac0(void);
extern void func_021444e8(void *, void *, s32);
extern void func_02024e00(s32, u32, u32, s32, s32);
extern u32 func_02141464(void);
extern u32 func_021411cc(void);
extern u32 func_021414b8(void);
}
struct B1 {
    void *vt;
    s32 a, b;
    inline B1() {
        func_02006978(this, 0x20, 0x18);
        vt = &data_0217f668;
    }
};
struct B2 {
    void *vt;
    inline B2() {
        func_020069dc(this);
    }
};
struct M : B1, B2 {
    inline M() {
        B1::vt = &data_0217f598;
        B2::vt = &data_0217f5bc;
    }
};
struct Base {
    void *vt;
    s32 f4;
    void *f8;
    inline Base(s32 a, void *b) :
        vt(&data_0217f2a4),
        f4(a),
        f8(b) {}
};
struct Mem {
    u8 d[0x1D98];
    inline Mem() {
        func_0202191c(this);
    }
};
struct Mid : Base {
    Mem m;
    inline Mid(s32 a, void *b) :
        Base(a, b) {
        vt = &data_02183bbc;
    }
};
struct Obj : Mid {
    M mm;
    inline Obj(s32 a, void *b) :
        Mid(a, b) {
        vt = &data_0218e490;
    }
};
inline void *operator new(unsigned long, void *p) {
    return p;
}
extern "C" void *func_020662b4(void *self, void *a1, s32 a2, s32 a3) {
    Obj *o = (Obj *) self;
    o->vt  = &data_0217f2a4;
    o->f4  = a2;
    o->f8  = a1;
    o->vt  = &data_02183bbc;
    func_0202191c(&o->m);
    o->vt = &data_0218e490;
    M *mm = &o->mm;
    func_02006978(mm, 0x20, 0x18);
    mm->B1::vt = &data_0217f668;
    func_020069dc(&mm->B2::vt);
    mm->B1::vt           = &data_0217f598;
    mm->B2::vt           = &data_0217f5bc;
    ((u8 *) o->f8)[0x28] = 1;
    func_02024978();
    func_02024ac0();
    s32 n = ((V *) ((u8 *) o + 0x1DB0))->v6() * 2;
    func_021444e8(data_021546ac[a3], ((V *) ((u8 *) o + 0x1DB0))->v7(0), n);
    func_02024e00(10, (data_02183c24 & ~0x1F) + 0x4000 + 0x6000000, 0, 4, 1);
    *(volatile u16 *) 0x4001008 = (*(volatile u16 *) 0x4001008 & 0x43) | 0x10;
    *(volatile u16 *) 0x400100A = (*(volatile u16 *) 0x400100A & ~3) | 1;
    u32 r                       = func_02141464();
    func_02024e00(11, r, func_021411cc(), 0, 0);
    func_02024e00(12, func_021414b8(), 0, 4, 0);
    return self;
}
