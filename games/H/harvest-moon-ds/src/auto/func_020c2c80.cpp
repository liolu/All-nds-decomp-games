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
void func_020c2868(O *);
u32 func_020c29d4(O *, s32, s32);
Pos *func_020ba324(void);
Pos *func_020ba338(void);
Pos *func_020ba34c(void);
s32 func_020b2a54(Pos *);
s32 func_020b2978(Pos *);
s32 func_020b289c(Pos *);
void func_020c2e48(Pos *, s32);
s32 func_0201ed60(O *, Pos *, s32);
void func_0201edfc(O *, Pos *, s32);
void func_020ba3a8(Pos *);
void func_020ba3d8(Pos *);
void func_020ba374(Pos *);
void func_0201ed5c(O *);
extern Pos data_0215be2c;
}
static inline Pos get(s32 t) {
    return t != 1 ? *func_020ba324() : *func_020ba338();
}
struct Raw {
    s32 a, b, c;
};
static inline s32 less(u32 a, u32 b) {
    return a < b ? 1 : 0;
}
extern "C" {
s32 func_020c2c80(s32 type, s32 arg1) {
    Raw raw;
    func_020c2868((O *) &raw);
    s32 a;
    s32 b;
    u32 n;
    n       = func_020c29d4((O *) &raw, type, arg1);
    a       = 0;
    b       = 0;
    Pos def = data_0215be2c;
    Pos pos = type != 2 ? (type != 1 ? *func_020ba324() : *func_020ba338()) : *func_020ba34c();
    Pos cur = pos;
    if (func_020b2a54(&cur) && !func_020b2978(&cur)) {
        if (less(n, ((O *) &raw)->v2())) {
            func_020c2e48(&def, ((O *) &raw)->m->v7(n));
            b = 1;
        }
        if (!func_020b289c(&cur)) {
            s32 c = ((s8 *) &cur)[3];
            if (func_0201ed60((O *) &raw, &cur, c)) {
                func_0201edfc((O *) &raw, &cur, c);
                a = 1;
            }
        }
        if (b | a) {
            switch (type) {
                case 1:
                    func_020ba3a8(&def);
                    break;
                case 2:
                    func_020ba3d8(&def);
                    break;
                default:
                    func_020ba374(&def);
                    break;
            }
        }
    }
    func_0201ed5c((O *) &raw);
    return (a | b) ? 1 : 0;
}
}
