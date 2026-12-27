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
void func_020b8c90(O *);
u32 func_020b8dfc(O *, s32, s32);
Pos *func_020b0258(void);
Pos *func_020b026c(void);
Pos *func_020b0280(void);
s32 func_020a8924(Pos *);
s32 func_020a8848(Pos *);
s32 func_020a876c(Pos *);
void func_020b927c(Pos *, s32);
s32 func_020202d8(O *, Pos *, s32);
void func_02020374(O *, Pos *, s32);
void func_020b02e4(Pos *);
void func_020b031c(Pos *);
void func_020b02a8(Pos *);
void func_020202d4(O *);
extern Pos data_02154104;
}
static inline Pos get(s32 t) {
    return t != 1 ? *func_020b0258() : *func_020b026c();
}
struct Raw {
    s32 a, b, c;
};
static inline s32 less(u32 a, u32 b) {
    return a < b ? 1 : 0;
}
extern "C" {
s32 func_020b90b4(s32 type, s32 arg1) {
    Raw raw;
    func_020b8c90((O *) &raw);
    s32 a;
    s32 b;
    u32 n;
    n       = func_020b8dfc((O *) &raw, type, arg1);
    a       = 0;
    b       = 0;
    Pos def = data_02154104;
    Pos pos = type != 2 ? (type != 1 ? *func_020b0258() : *func_020b026c()) : *func_020b0280();
    Pos cur = pos;
    if (func_020a8924(&cur) && !func_020a8848(&cur)) {
        if (less(n, ((O *) &raw)->v2())) {
            func_020b927c(&def, ((O *) &raw)->m->v7(n));
            b = 1;
        }
        if (!func_020a876c(&cur)) {
            s32 c = ((s8 *) &cur)[3];
            if (func_020202d8((O *) &raw, &cur, c)) {
                func_02020374((O *) &raw, &cur, c);
                a = 1;
            }
        }
        if (b | a) {
            switch (type) {
                case 1:
                    func_020b02e4(&def);
                    break;
                case 2:
                    func_020b031c(&def);
                    break;
                default:
                    func_020b02a8(&def);
                    break;
            }
        }
    }
    func_020202d4((O *) &raw);
    return (a | b) ? 1 : 0;
}
}
