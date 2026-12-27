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
void func_020c3c74(Raw *);
u32 func_0201fa40(Raw *, s32, s32);
void func_02045ea0(Raw *);
u32 func_02136898(s32 arg) {
    Raw o;
    u32 r;
    s32 ok;
    func_020c3c74(&o);
    r  = func_0201fa40(&o, arg, 0);
    ok = r < ((O *) &o)->size();
    if (!ok) {
        r = -1;
    }
    func_02045ea0(&o);
    return r;
}
}
