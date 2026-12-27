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
void func_020ab188(O *);
u32 func_020ab328(O *, s32, s32);
Pos *func_020a34a8(void);
Pos *func_020a34bc(void);
Pos *func_020a34d0(void);
s32 func_0209b84c(Pos *);
s32 func_0209b770(Pos *);
s32 func_0209b694(Pos *);
void func_020ab7a8(Pos *, s32);
s32 func_02019bac(O *, Pos *, s32);
void func_02019c48(O *, Pos *, s32);
void func_020a3534(Pos *);
void func_020a356c(Pos *);
void func_020a34f8(Pos *);
void func_02019ba8(O *);
extern Pos data_02147368;
}
static inline Pos get(s32 t) {
    return t != 1 ? *func_020a34a8() : *func_020a34bc();
}
struct Raw {
    s32 a, b, c;
};
static inline s32 less(u32 a, u32 b) {
    return a < b ? 1 : 0;
}
extern "C" {
s32 func_020ab5e0(s32 type, s32 arg1) {
    Raw raw;
    func_020ab188((O *) &raw);
    s32 a;
    s32 b;
    u32 n;
    n       = func_020ab328((O *) &raw, type, arg1);
    a       = 0;
    b       = 0;
    Pos def = data_02147368;
    Pos pos = type != 2 ? (type != 1 ? *func_020a34a8() : *func_020a34bc()) : *func_020a34d0();
    Pos cur = pos;
    if (func_0209b84c(&cur) && !func_0209b770(&cur)) {
        if (less(n, ((O *) &raw)->v2())) {
            func_020ab7a8(&def, ((O *) &raw)->m->v7(n));
            b = 1;
        }
        if (!func_0209b694(&cur)) {
            s32 c = ((s8 *) &cur)[3];
            if (func_02019bac((O *) &raw, &cur, c)) {
                func_02019c48((O *) &raw, &cur, c);
                a = 1;
            }
        }
        if (b | a) {
            switch (type) {
                case 1:
                    func_020a3534(&def);
                    break;
                case 2:
                    func_020a356c(&def);
                    break;
                default:
                    func_020a34f8(&def);
                    break;
            }
        }
    }
    func_02019ba8((O *) &raw);
    return (a | b) ? 1 : 0;
}
}
