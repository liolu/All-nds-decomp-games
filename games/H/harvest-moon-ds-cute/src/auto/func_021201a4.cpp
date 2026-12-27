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
void func_020ab188(Raw *);
u32 func_02019dd4(Raw *, s32, s32);
void func_02019ba8(Raw *);
u32 func_021201a4(s32 arg) {
    Raw o;
    u32 r;
    s32 ok;
    func_020ab188(&o);
    r  = func_02019dd4(&o, arg, 0);
    ok = r < ((O *) &o)->size();
    if (!ok) {
        r = -1;
    }
    func_02019ba8(&o);
    return r;
}
}
