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
extern s32 data_02174804, data_02179544, data_021832b0, data_02174c1c, data_02174b4c, data_02174b70;
extern void *data_02149e0c[];
extern u32 data_021795ac;
extern void func_0202258c(void *);
extern void func_02006a50(void *, s32, s32);
extern void func_02006ab4(void *);
extern void func_020255cc(void);
extern void func_02025750(void);
extern void func_02139f18(void *, void *, s32);
extern void func_02025acc(s32, u32, u32, s32, s32);
extern u32 func_02136e3c(void);
extern u32 func_02136ba4(void);
extern u32 func_02136e90(void);
}
struct B1 {
    void *vt;
    s32 a, b;
    inline B1() {
        func_02006a50(this, 0x20, 0x18);
        vt = &data_02174c1c;
    }
};
struct B2 {
    void *vt;
    inline B2() {
        func_02006ab4(this);
    }
};
struct M : B1, B2 {
    inline M() {
        B1::vt = &data_02174b4c;
        B2::vt = &data_02174b70;
    }
};
struct Base {
    void *vt;
    s32 f4;
    void *f8;
    inline Base(s32 a, void *b) :
        vt(&data_02174804),
        f4(a),
        f8(b) {}
};
struct Mem {
    u8 d[0x1D98];
    inline Mem() {
        func_0202258c(this);
    }
};
struct Mid : Base {
    Mem m;
    inline Mid(s32 a, void *b) :
        Base(a, b) {
        vt = &data_02179544;
    }
};
struct Obj : Mid {
    M mm;
    inline Obj(s32 a, void *b) :
        Mid(a, b) {
        vt = &data_021832b0;
    }
};
inline void *operator new(unsigned long, void *p) {
    return p;
}
extern "C" void *func_0205ba48(void *self, void *a1, s32 a2, s32 a3) {
    Obj *o = (Obj *) self;
    o->vt  = &data_02174804;
    o->f4  = a2;
    o->f8  = a1;
    o->vt  = &data_02179544;
    func_0202258c(&o->m);
    o->vt = &data_021832b0;
    M *mm = &o->mm;
    func_02006a50(mm, 0x20, 0x18);
    mm->B1::vt = &data_02174c1c;
    func_02006ab4(&mm->B2::vt);
    mm->B1::vt           = &data_02174b4c;
    mm->B2::vt           = &data_02174b70;
    ((u8 *) o->f8)[0x28] = 1;
    func_020255cc();
    func_02025750();
    s32 n = ((V *) ((u8 *) o + 0x1DB0))->v6() * 2;
    func_02139f18(data_02149e0c[a3], ((V *) ((u8 *) o + 0x1DB0))->v7(0), n);
    func_02025acc(10, (data_021795ac & ~0x1F) + 0x4000 + 0x6000000, 0, 4, 1);
    *(volatile u16 *) 0x4001008 = (*(volatile u16 *) 0x4001008 & 0x43) | 0x10;
    *(volatile u16 *) 0x400100A = (*(volatile u16 *) 0x400100A & ~3) | 1;
    u32 r                       = func_02136e3c();
    func_02025acc(11, r, func_02136ba4(), 0, 0);
    func_02025acc(12, func_02136e90(), 0, 4, 0);
    return self;
}
