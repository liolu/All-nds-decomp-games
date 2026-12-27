/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern char data_02195b68[];
extern char data_02180fc0[];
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
        vt = data_02195b68;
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
        vt      = data_02180fc0;
        self->v = now((Src *) x);
    }
    inline D(const D &o) {
        vt = data_02180fc0;
        v  = o.v;
    }
};
extern "C" {
D *func_020c5f3c(D *, s32);
s32 func_020c7378(void);
void func_020c738c(s32);
s32 func_020c743c(D *);
s32 func_020c7328(void);
s32 func_020c72e8(s32, s32);
void func_020c73a0(s32);
void func_020c77f8(void) {
    T t;
    D b(func_020c5f3c(&D(&t), 1));
    func_020c738c(func_020c7378());
    s32 r;
    if (func_020c743c(&b)) {
        r = 0;
    } else {
        u32 s = (now((Src *) &b) / 1080000) & 3;
        r     = func_020c72e8(s, func_020c7328());
    }
    func_020c73a0(r);
}
}
