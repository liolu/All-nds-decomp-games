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
void func_020ab260(Raw *);
u32 func_0201a0a0(Raw *, s32, s32);
void func_02037c0c(Raw *);
u32 func_02120204(s32 arg) {
    Raw o;
    u32 r;
    s32 ok;
    func_020ab260(&o);
    r  = func_0201a0a0(&o, arg, 0);
    ok = r < ((O *) &o)->size();
    if (!ok) {
        r = -1;
    }
    func_02037c0c(&o);
    return r;
}
}
