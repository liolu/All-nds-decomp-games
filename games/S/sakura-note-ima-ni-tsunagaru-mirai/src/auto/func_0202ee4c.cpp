#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
extern "C" {
s32 func_0202f084(...);
s32 func_0202f0f0(...);
void func_0202ee4c(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    if (func_0202f084(arg0, arg1) == 0) {
        return;
    }
    ((VC0 *) ((s8 **) func_0202f0f0(arg0, arg1)))->v();
}
}
