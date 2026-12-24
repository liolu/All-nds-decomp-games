#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
extern "C" {
void func_020521cc(...);
void func_02052114(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    func_020521cc(arg0);
    if (arg0 == 0) {
        return;
    }
    ((VC0 *) ((M2C_UNK *) arg0))->v();
}
}
