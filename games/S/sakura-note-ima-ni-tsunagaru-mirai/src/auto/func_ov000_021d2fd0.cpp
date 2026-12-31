/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC {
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
    virtual void d10();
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
    virtual void m44();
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
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual void d119();
    virtual void d120();
    virtual void d121();
    virtual void d122();
    virtual void d123();
    virtual void d124();
    virtual void d125();
    virtual void d126();
    virtual void m127(s32 a);
};
typedef struct { s32 x, y, z; } Vec3;
extern "C" {
void func_ov000_021d1564(void *, s32);
void func_0205978c(void *);
void func_02057f78(void *);
void func_02057c7c(void *, s32);
void func_0205881c(void *, Vec3 *);
s32 func_020598d4(void *, s32, s32);
void func_02058f00(void *, s32);
u16 func_0200978c(s32, s32);
s32 func_0202f084(void *, s32);
void func_0202ee88(void *, s32);
extern const s16 data_0208d014[];
extern u8 data_020b0580[];

static inline void SC(u16 a, s16 *s, s16 *c) { *s = data_0208d014[(a >> 4) * 2]; *c = data_0208d014[(a >> 4) * 2 + 1]; }
static inline void Dec3(s32 *p) { if (*p > 0) { *p -= 0x400; } else { *p = 0; } }
static inline u16 Ang(const Vec3 &a, const Vec3 &b) {
    Vec3 p = a;
    Vec3 q = b;
    return (u16) (func_0200978c(p.y - q.y, p.x - q.x) - 0x4000);
}

void func_ov000_021d2fd0(u8 *self) {
    switch (*(s32 *) (self + 0x67C)) {
    case 1: {
        s32 rx;
        s32 ry;
        *(s32 *) (self + 0x7A8) = 0;
        func_ov000_021d1564(self, 0);
        func_0205978c(self);
        func_02057f78(self);
        func_02057c7c(self, 1);
        *(s32 *) (self + 0x864) = 0x6000;
        *(s32 *) (self + 0x6D0) = 0;
        func_0205881c(self, (Vec3 *) (self + 0x6B8));
        rx = func_020598d4(self, 0, 0x50);
        ry = func_020598d4(self, 0, 0x40);
        if (func_020598d4(self, 0, 1) != 0) {
            *(s32 *) (self + 0x6B8) += rx << 12;
        } else {
            *(s32 *) (self + 0x6B8) -= rx << 12;
        }
        *(s32 *) (self + 0x6BC) -= ry << 12;
        *(s32 *) (self + 0x67C) = 2;
        break;
    }
    case 2: {
        u16 ang;
        s16 c;
        s16 s;
        func_02058f00(self, *(s32 *) (self + 0x220) + 0x01000000);
        ang = Ang(*(Vec3 *) (self + 0x6B8), *(Vec3 *) (self + 0x1A8));
        SC((u16) (ang + 0x4000), &s, &c);
        *(s32 *) (self + 0x1A8) += (s32) (((s64) *(s32 *) (self + 0x864) * c + 0x800) >> 12);
        *(s32 *) (self + 0x1AC) += (s32) (((s64) *(s32 *) (self + 0x864) * s + 0x800) >> 12);
        Dec3((s32 *) (self + 0x864));
        if (++*(s32 *) (self + 0x7A8) >= *(s32 *) (self + 0x87C)) {
            *(s32 *) (self + 0x67C) = 5;
        }
        break;
    }
    case 5:
        *(u16 *) (self + 0x764) |= 0x10;
        ((VC *) self)->m44();
        if (*(s32 *) (self + 0x798) != 0 && func_0202f084(data_020b0580, *(s32 *) (self + 0x798)) == 1) {
            func_0202ee88(data_020b0580, *(s32 *) (self + 0x798));
            *(s32 *) (self + 0x798) = 0;
        }
        if (*(u16 *) (self + 0x7BE) == 0) {
            ((VC *) self)->m127(9);
        } else {
            ((VC *) self)->m127(0xD);
        }
        break;
    }
}
}
