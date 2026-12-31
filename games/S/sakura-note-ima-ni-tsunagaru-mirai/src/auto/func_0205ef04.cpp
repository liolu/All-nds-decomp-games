/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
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
struct Obj;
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
    virtual s32 v51(Obj *);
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
    virtual s32 v77(s32);
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual s32 v81(s32);
    virtual void d82();
    virtual s32 v83();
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
    virtual s32 v113(Info *);
};
typedef struct {
    s32 f0;
    Obj *f4;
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
extern "C" {
s32 func_0206c054(...);
s32 func_020597c4(...);
s32 func_02059020(...);
void func_02058838(...);
s32 func_0205fc2c(...);
void func_0200f468(...);
extern M2C_UNK data_021c163c;

s32 func_0205ef04(Obj *obj, Out *out, Obj *other, Info *info, s32 *src, s32 arg5) {
    s32 i;

    if (obj->v51(other) != 0) {
        obj = other;
    }
    out->f0 = func_0206c054(&data_021c163c);
    out->f4 = obj;
    out->f8 = func_020597c4(obj);
    out->fC = obj->v83();
    out->f10 = func_02059020(obj);
    func_02058838(obj, out->f14);
    out->f24 = arg5;
    out->f28 = obj->v81(-1);
    out->f2C = 0;
    out->f30 = 2;
    out->info = *info;
    out->f1C = info->h8;
    out->f20 = info->h8;
    out->f74 = 0;
    out->f78 = obj->v113(info);
    out->f7C = func_0205fc2c(obj, info, info->h4);
    out->f80 = 0x64;
    if (src != 0) {
        func_0200f468(src, out->f5C, 0x18);
    } else {
        switch (func_020597c4(obj)) {
        case 2:
        case 3:
        case 4:
            for (i = 0; i < 12; i++) {
                out->f5C[i] = obj->v77(i);
            }
            break;
        default:
            for (i = 0; i < 12; i++) {
                out->f5C[i] = 1;
            }
            break;
        }
    }
    return 0;
}
}
