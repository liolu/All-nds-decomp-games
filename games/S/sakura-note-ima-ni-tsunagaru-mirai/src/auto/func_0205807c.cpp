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
    virtual s32 v();
};
extern "C" {
s32 func_02057a54(...);
s32 func_02058330(...);
s32 func_0205807c(s32 arg0) {
    if (func_02057a54(arg0) != 0) {
        return (s32) (1);
    }
    if (func_02058330(arg0, 0) == 0) {
        return (s32) (1);
    }
    if (((VC0 *) ((M2C_UNK *)arg0))->v() != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
