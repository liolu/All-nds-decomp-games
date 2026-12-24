#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual s32 v();
};
extern "C" {
s32 func_0206e030(...);
s32 func_0206e080(...);
s32 func_0206c9d0(...);
s32 func_0206ca64(s8 **arg0, s32 arg1) {
    s32 temp_r4;

    if (((VC0 *) (arg0))->v() == 0) {
        return (s32) (-1);
    }
    temp_r4 = (s32) (func_0206e030(arg0));
    return (s32) (func_0206c9d0(arg0, (s32) (u16) temp_r4, (s32) (u16) func_0206e080(arg0), arg1));
}
}
