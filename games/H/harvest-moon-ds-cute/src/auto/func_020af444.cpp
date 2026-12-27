/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern char data_02176d10[];
extern char data_0216ac14[];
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
        vt = data_02176d10;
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
        vt      = data_0216ac14;
        self->v = now((Src *) x);
    }
    inline D(const D &o) {
        vt = data_0216ac14;
        v  = o.v;
    }
};
extern "C" {
D *func_020ad7c0(D *, s32);
s32 func_020aede4(void);
void func_020aedf8(s32);
s32 func_020aeea8(D *);
s32 func_020aed94(void);
s32 func_020aed54(s32, s32);
void func_020aee0c(s32);
void func_020af444(void) {
    T t;
    D b(func_020ad7c0(&D(&t), 1));
    func_020aedf8(func_020aede4());
    s32 r;
    if (func_020aeea8(&b)) {
        r = 0;
    } else {
        u32 s = (now((Src *) &b) / 1080000) & 3;
        r     = func_020aed54(s, func_020aed94());
    }
    func_020aee0c(r);
}
}
