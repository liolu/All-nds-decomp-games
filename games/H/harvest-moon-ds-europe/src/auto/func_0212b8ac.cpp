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
    s32 y;
};
extern "C" {
void func_020b8c90(Raw *);
u32 func_02020460(Raw *, s32, s32);
void func_020202d4(Raw *);
u32 func_0212b8ac(s32 arg) {
    Raw o;
    u32 r;
    s32 ok;
    func_020b8c90(&o);
    r  = func_02020460(&o, arg, 0);
    ok = r < ((O *) &o)->size();
    if (!ok) {
        r = -1;
    }
    func_020202d4(&o);
    return r;
}
}
