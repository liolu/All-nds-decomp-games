/* compiler: 2.0/sp2p2 */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v(s32, s32, s32);
};

extern "C" {
void func_020579ec(void *, s32);

s32 func_02057478(VC0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r;

    r = arg0->v(arg1, arg2, arg3);
    func_020579ec(arg0, 3);
    return r;
}
}
