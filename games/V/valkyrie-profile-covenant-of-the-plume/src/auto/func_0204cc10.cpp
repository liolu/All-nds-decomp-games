/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VA {
    virtual void d0();
    virtual void d1();
    virtual s64 get(s32 idx);
};
struct VB {
    virtual void d0();
    virtual void d1();
    virtual s64 get(s32 idx);
};
extern "C" {
s32 func_0204cc10(VA *arg0, VB *arg1) {
    s64 va;
    s64 vb;
    if (arg1 == NULL) {
        goto zero;
    }
    va = arg0->get(0);
    vb = arg1->get(0);
    if (va == vb) {
        goto one;
    }
zero:
    return 0;
one:
    return 1;
}
}
