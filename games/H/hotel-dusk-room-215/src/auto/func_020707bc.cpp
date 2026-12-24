#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
extern "C" {
s32 func_020718bc(...);
void func_02057fd4(...);
void func_020079f4(...);
extern M2C_UNK data_020fda08;

void func_020707bc(s8 **arg0) {
    if (((VC2 *) (arg0))->v() == 0x77) {
        return;
    }
    if (((VC1 *) (arg0))->v() == 0x76) {
        return;
    }
    if (((VC0 *) (arg0))->v() == 0x7B) {
        return;
    }
    M2C_FIELD((s8 *) func_020718bc(arg0), s8 *, 0x132) = (s8) (0);
    func_02057fd4(func_020718bc(arg0));
    func_020079f4(&data_020fda08);
}
}
