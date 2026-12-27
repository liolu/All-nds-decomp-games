#include "m2c.h"
struct Clk {
    virtual void v0();
    virtual void v1();
    virtual u32 v2();
};
struct D {
    s32 a;
    s32 b;
};
struct Tm {
    char *vt;
    volatile u16 v;
};
extern "C" {
extern char data_0217fb70[];
s32 func_020a3f74(Clk *);
s32 func_020a4010(s32);
u16 func_020bac3c(void);
void func_020ac5f0(D *, s32);
s32 func_020c6094(D *, Clk *);
}
static inline u32 now(Clk *c) {
    return c->v2();
}
static inline u32 day(Clk *t) {
    return (t->v2() / 36000) % 30;
}
static inline u32 season(Clk *t) {
    return (t->v2() / 1080000) & 3;
}
static inline u32 year(Clk *t) {
    return t->v2() / 4320000;
}
static inline u16 date(Clk *t) {
    u32 d = day(t);
    u32 s = season(t);
    u32 y = year(t);
    return d + (y * 120 + (u16) s * 30);
}
static inline int none(D *d) {
    return ((Clk *) d)->v2() == (u32) -1;
}
extern "C" s32 func_020c743c(Clk *self) {
    if (func_020a4010(func_020a3f74(self))) {
        return 1;
    }
    Tm tm;
    tm.v  = func_020bac3c();
    tm.vt = data_0217fb70;
    if (tm.v == date(self)) {
        return 1;
    }
    D d0;
    func_020ac5f0(&d0, 2);
    if (!none(&d0)) {
        if (func_020c6094(&d0, self)) {
            return 1;
        }
    }
    D d1;
    func_020ac5f0(&d1, 3);
    if (!none(&d1)) {
        if (func_020c6094(&d1, self)) {
            return 1;
        }
    }
    D d2;
    func_020ac5f0(&d2, 4);
    if (!none(&d2)) {
        if (func_020c6094(&d2, self)) {
            return 1;
        }
    }
    D d3;
    func_020ac5f0(&d3, 7);
    if (!none(&d3)) {
        if (func_020c6094(&d3, self)) {
            return 1;
        }
    }
    D d4;
    func_020ac5f0(&d4, 0xe);
    if (!none(&d4)) {
        if (func_020c6094(&d4, self)) {
            return 1;
        }
    }
    D d5;
    func_020ac5f0(&d5, 0x2d);
    if (!none(&d5)) {
        if (func_020c6094(&d5, self)) {
            return 1;
        }
    }
    D d6;
    func_020ac5f0(&d6, 0x33);
    if (!none(&d6)) {
        if (func_020c6094(&d6, self)) {
            return 1;
        }
    }
    D d7;
    func_020ac5f0(&d7, 0x32);
    if (!none(&d7)) {
        if (func_020c6094(&d7, self)) {
            return 1;
        }
    }
    D d8;
    func_020ac5f0(&d8, 0x31);
    if (!none(&d8)) {
        if (func_020c6094(&d8, self)) {
            return 1;
        }
    }
    return 0;
}
