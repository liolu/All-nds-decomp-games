/* compiler: 2.0/base */
#include "m2c.h"
struct Pos {
    u16 a;
    u16 b;
};
struct M {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(u32);
};
struct O {
    virtual void v0();
    virtual void v1();
    virtual u32 v2();
    M *m;
    s32 x;
};
extern "C" {
void func_020c3b6c(O *);
u32 func_020c3cd8(O *, s32, s32);
Pos *func_020bb134(void);
Pos *func_020bb148(void);
Pos *func_020bb15c(void);
s32 func_020b3800(Pos *);
s32 func_020b3724(Pos *);
s32 func_020b3648(Pos *);
void func_020c4158(Pos *, s32);
s32 func_0201f68c(O *, Pos *, s32);
void func_0201f728(O *, Pos *, s32);
void func_020bb1c0(Pos *);
void func_020bb1f8(Pos *);
void func_020bb184(Pos *);
void func_0201f688(O *);
extern Pos data_0215ebdc;
}
static inline Pos get(s32 t) {
    return t != 1 ? *func_020bb134() : *func_020bb148();
}
struct Raw {
    s32 a, b, c;
};
static inline s32 less(u32 a, u32 b) {
    return a < b ? 1 : 0;
}
extern "C" {
s32 func_020c3f90(s32 type, s32 arg1) {
    Raw raw;
    func_020c3b6c((O *) &raw);
    s32 a;
    s32 b;
    u32 n;
    n       = func_020c3cd8((O *) &raw, type, arg1);
    a       = 0;
    b       = 0;
    Pos def = data_0215ebdc;
    Pos pos = type != 2 ? (type != 1 ? *func_020bb134() : *func_020bb148()) : *func_020bb15c();
    Pos cur = pos;
    if (func_020b3800(&cur) && !func_020b3724(&cur)) {
        if (less(n, ((O *) &raw)->v2())) {
            func_020c4158(&def, ((O *) &raw)->m->v7(n));
            b = 1;
        }
        if (!func_020b3648(&cur)) {
            s32 c = ((s8 *) &cur)[3];
            if (func_0201f68c((O *) &raw, &cur, c)) {
                func_0201f728((O *) &raw, &cur, c);
                a = 1;
            }
        }
        if (b | a) {
            switch (type) {
                case 1:
                    func_020bb1c0(&def);
                    break;
                case 2:
                    func_020bb1f8(&def);
                    break;
                default:
                    func_020bb184(&def);
                    break;
            }
        }
    }
    func_0201f688((O *) &raw);
    return (a | b) ? 1 : 0;
}
}
