#include "m2c.h"
extern s32 data_02195b68;
extern s32 data_0217fb70;
extern u8 *data_021cba20;
struct T {
    s32 *vt;
    T() {
        vt = &data_02195b68;
    }
};
struct T2 {
    s32 *vt;
    T2() {
        vt = &data_0217fb70;
    }
};
struct Date {
    u16 v;
};
struct Tm {
    s32 *vt;
    volatile u16 v;
};
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
class X {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v7();
};
class Sub {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void m10(s32);
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void m27(s32);
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void m31(s32);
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
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void m61(s32);
    virtual void d62();
    virtual void d63();
    virtual void m64(s32);
};
static inline u32 day(T *t) {
    return (((V *) t)->v2() / 36000) % 30;
}
static inline u32 season(T *t) {
    return (((V *) t)->v2() / 1080000) & 3;
}
static inline u32 year(T *t) {
    return ((V *) t)->v2() / 4320000;
}
struct W {
    s32 a;
    s32 b;
    s32 c;
};
extern "C" {
s32 func_020d4424(void *, s32, s32, s32);
void func_020d4a48(void *, s32);
void func_020d497c(void *, s32, s32);
X *func_020d4b08(void *, s32);
void func_020a8e5c(s32, u16);
void func_020a9648(W *, s32);
void *func_02123e30(s32, s32);
void func_020f5180(void *, s32, s32);
void func_020a9754(W *);
s32 func_020d4454(void *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 id = func_020d4424(self, a1, a2, a3);
    if (id != -1) {
        func_020d4a48(self, id);
        func_020d497c(self, a3, id);
    }
    func_020d4b08(self, id - 0x37)->v7();
    T t1;
    T t2;
    T t3;
    u32 d = day(&t3);
    u32 s = season(&t2);
    u32 y = year(&t1);
    Tm tm;
    tm.vt = &data_0217fb70;
    tm.v  = d + (y * 120 + (u16) s * 30);
    func_020a8e5c(id, tm.v);
    W w;
    func_020a9648(&w, id);
    *(data_021cba20 + id * 8 + 0xFE0) = a2;
    func_020f5180(func_02123e30(a1, id), 0x20, 0x72);
    ((Sub *) &w.b)->m64(0);
    ((Sub *) &w.b)->m10(0xC8);
    ((Sub *) &w.b)->m27(a4);
    if (a3 == 1) {
        ((Sub *) &w.b)->m31(a5);
    }
    ((Sub *) &w.b)->m61(0);
    func_020a9754(&w);
    return id;
}
}
