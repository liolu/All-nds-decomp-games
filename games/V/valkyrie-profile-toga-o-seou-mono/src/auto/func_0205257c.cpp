/* compiler: 2.0/sp2p2 */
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
    virtual void v();
};
extern "C" {
void func_0205257c(s8 *arg0) {
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
}
}
