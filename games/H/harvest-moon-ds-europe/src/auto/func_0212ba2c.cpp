#include "m2c.h"
class O {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 size();
};
struct Raw {
    void *vt;
    s32 x;
};
extern "C" {
void func_020b8dcc(Raw *);
u32 func_0202068c(Raw *, s32, s32);
void func_02046ef0(Raw *);
u32 func_0212ba2c(s32 arg) {
    Raw o;
    u32 r;
    s32 ok;
    func_020b8dcc(&o);
    r  = func_0202068c(&o, arg, 0);
    ok = r < ((O *) &o)->size();
    if (!ok) {
        r = -1;
    }
    func_02046ef0(&o);
    return r;
}
}
