#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v();
};
extern "C" {
void func_02057164(...);
void func_020668e4(s8 **arg0, s32 arg1) {
    ((VC0 *) (arg0))->v();
    if (arg1 != 0) {
        return;
    }
    func_02057164(arg0, arg1);
}
}
