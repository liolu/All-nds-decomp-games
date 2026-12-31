/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32, s32);
};
extern "C" {
s32 func_0202a92c(s32, s32);
s32 func_0202ab18(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    VC0 *p = (VC0 *) func_0202a92c(arg0, arg1);
    if (p == 0) {
        return 0;
    }
    p->v(arg2, arg3);
    return 1;
}
}
