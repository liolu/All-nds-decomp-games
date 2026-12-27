/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern char data_02192db8[];
extern char data_0217e350[];
}
class Src {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 now();
};
struct T {
    char *vt;
    inline T() {
        vt = data_02192db8;
    }
};
static inline u32 now(Src *s) {
    return s->now();
}
struct D {
    char *vt;
    u32 v;
    inline D(void *x) {
        D *self = this;
        vt      = data_0217e350;
        self->v = now((Src *) x);
    }
    inline D(const D &o) {
        vt = data_0217e350;
        v  = o.v;
    }
};
extern "C" {
D *func_020c49e0(D *, s32);
s32 func_020c5d4c(void);
void func_020c5d60(s32);
s32 func_020c5e10(D *);
s32 func_020c5cfc(void);
s32 func_020c5cbc(s32, s32);
void func_020c5d74(s32);
void func_020c61cc(void) {
    T t;
    D b(func_020c49e0(&D(&t), 1));
    func_020c5d60(func_020c5d4c());
    s32 r;
    if (func_020c5e10(&b)) {
        r = 0;
    } else {
        u32 s = (now((Src *) &b) / 1080000) & 3;
        r     = func_020c5cbc(s, func_020c5cfc());
    }
    func_020c5d74(r);
}
}
