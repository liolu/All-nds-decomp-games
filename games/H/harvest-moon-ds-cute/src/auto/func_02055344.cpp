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
extern s32 data_021698c8, data_0216c93c, data_02171ca0, data_02169c80, data_02169bb0, data_02169bd4;
extern void *data_0213d494[];
extern u32 data_0216c9a0;
extern void func_0201b5e4(void *);
extern void func_02006d90(void *, s32, s32);
extern void func_02006df4(void *);
extern void func_0201e650(void);
extern void func_0201e798(void);
extern void func_0212d9c8(void *, void *, s32);
extern void func_0201ead8(s32, u32, u32, s32, s32);
extern u32 func_0212aa1c(void);
extern u32 func_0212a784(void);
extern u32 func_0212aa70(void);
}
struct B1 {
    void *vt;
    s32 a, b;
    inline B1() {
        func_02006d90(this, 0x20, 0x18);
        vt = &data_02169c80;
    }
};
struct B2 {
    void *vt;
    inline B2() {
        func_02006df4(this);
    }
};
struct M : B1, B2 {
    inline M() {
        B1::vt = &data_02169bb0;
        B2::vt = &data_02169bd4;
    }
};
struct Base {
    void *vt;
    s32 f4;
    void *f8;
    inline Base(s32 a, void *b) :
        vt(&data_021698c8),
        f4(a),
        f8(b) {}
};
struct Mem {
    u8 d[0x1D98];
    inline Mem() {
        func_0201b5e4(this);
    }
};
struct Mid : Base {
    Mem m;
    inline Mid(s32 a, void *b) :
        Base(a, b) {
        vt = &data_0216c93c;
    }
};
struct Obj : Mid {
    M mm;
    inline Obj(s32 a, void *b) :
        Mid(a, b) {
        vt = &data_02171ca0;
    }
};
inline void *operator new(unsigned long, void *p) {
    return p;
}
extern "C" void *func_02055344(void *self, void *a1, s32 a2, s32 a3) {
    Obj *o = (Obj *) self;
    o->vt  = &data_021698c8;
    o->f4  = a2;
    o->f8  = a1;
    o->vt  = &data_0216c93c;
    func_0201b5e4(&o->m);
    o->vt = &data_02171ca0;
    M *mm = &o->mm;
    func_02006d90(mm, 0x20, 0x18);
    mm->B1::vt = &data_02169c80;
    func_02006df4(&mm->B2::vt);
    mm->B1::vt           = &data_02169bb0;
    mm->B2::vt           = &data_02169bd4;
    ((u8 *) o->f8)[0x28] = 1;
    func_0201e650();
    func_0201e798();
    s32 n = ((V *) ((u8 *) o + 0x1DB0))->v6() * 2;
    func_0212d9c8(data_0213d494[a3], ((V *) ((u8 *) o + 0x1DB0))->v7(0), n);
    func_0201ead8(10, (data_0216c9a0 & ~0x1F) + 0x4000 + 0x6000000, 0, 4, 1);
    *(volatile u16 *) 0x4001008 = (*(volatile u16 *) 0x4001008 & 0x43) | 0x10;
    *(volatile u16 *) 0x400100A = (*(volatile u16 *) 0x400100A & ~3) | 1;
    u32 r                       = func_0212aa1c();
    func_0201ead8(11, r, func_0212a784(), 0, 0);
    func_0201ead8(12, func_0212aa70(), 0, 4, 0);
    return self;
}
