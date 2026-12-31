/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct { u16 a; u16 b; } Half;
typedef struct {
    s32 w0;
    u16 h4;
    u16 h6;
    u16 h8;
    u16 hA;
    s16 sC;
    s16 sE;
    u16 h10;
    Half p[3];
    u16 h1E;
    u16 h20;
    u16 h22;
    u16 h24;
    u16 h26;
} Info;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s16 f10;
    s16 f12;
    s32 f14[2];
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    Info info;
    s16 f5C[12];
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
} Out;
struct Obj;
typedef struct { s32 w[33]; } Raw;
struct Obj {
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
    virtual s32 v78(s32);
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
    virtual s32 v99(Out *, Obj *);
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
    virtual void v115(Out *, u16);
    virtual void d116();
    virtual void d117();
    virtual void v118(Out *, s32, Obj *);
    virtual s32 v119();
    virtual s32 v120(Out *);
    u8 pad4[0x4a8];
    Raw saved;
};
extern "C" {
void *func_02008a40(...);
s32 func_0205f53c(...);
s32 func_0205a6f4(...);
s32 func_020597c4(...);
s32 func_02059020(...);
void func_02058838(...);
void func_020601d8(Obj *, Obj *, Out *, s32 *, u16, s32 *, s32);
void func_0205ec44(...);
void func_0206022c(...);
void func_0205eca8(...);
extern M2C_UNK data_02094138;
extern M2C_UNK data_0209412c;

void func_0205fc54(Obj *self, s32 unused, Obj *a, Obj *b, u16 value) {
    Out out;
    s32 pos[2];
    Obj *target;
    s32 r;
    s32 angle;

    if (a == 0 || b == 0) {
        return;
    }
    if (a != 0) {
        a = (Obj *) func_02008a40(a, &data_02094138, &data_0209412c, -1);
    }
    target = b;
    if (b != 0) {
        target = (Obj *) func_02008a40(b, &data_02094138, &data_0209412c, -1);
    }
    *(Raw *) &out = a->saved;
    if (target->v78(1) == 0) {
        return;
    }
    if (func_0205f53c(target, self, &out) == 1) {
        return;
    }
    if (out.f30 == 2 || out.f30 == 0) {
        if (func_0205a6f4(a, target, out.info.hA) == 0) {
            return;
        }
    }
    if (func_020597c4(a) == func_020597c4(target)) {
        return;
    }
    if (out.f8 == func_020597c4(target)) {
        return;
    }
    r = self->v99(&out, b);
    if (r == 1) {
        out.f78 = 6;
    }
    out.f2C = r;
    if (r != 2) {
        if (target->v120(&out) == 0) {
            return;
        }
        angle = func_02059020(target);
        func_02058838(target, pos);
        func_020601d8(target, self, &out, out.f14, (u16) out.f10, pos, angle);
        a->v118(&out, target->v119(), target);
        func_0205ec44(target);
        target->v115(&out, value);
    } else {
        func_0206022c(target, self, &out);
        func_0205eca8(target, 1, 0x1e, 1);
    }
}
}
