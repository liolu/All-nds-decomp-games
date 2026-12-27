/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern char data_0218aa30[];
extern char data_021766c8[];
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
        vt = data_0218aa30;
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
        vt      = data_021766c8;
        self->v = now((Src *) x);
    }
    inline D(const D &o) {
        vt = data_021766c8;
        v  = o.v;
    }
};
extern "C" {
D *func_020bb060(D *, s32);
s32 func_020bc49c(void);
void func_020bc4b0(s32);
s32 func_020bc560(D *);
s32 func_020bc44c(void);
s32 func_020bc40c(s32, s32);
void func_020bc4c4(s32);
void func_020bc91c(void) {
    T t;
    D b(func_020bb060(&D(&t), 1));
    func_020bc4b0(func_020bc49c());
    s32 r;
    if (func_020bc560(&b)) {
        r = 0;
    } else {
        u32 s = (now((Src *) &b) / 1080000) & 3;
        r     = func_020bc40c(s, func_020bc44c());
    }
    func_020bc4c4(r);
}
}
