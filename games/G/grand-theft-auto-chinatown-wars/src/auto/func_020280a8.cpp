/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_0202819c(...);
s32 func_020281b8(...);
void func_020280a8(s32 arg0, s8 **arg1) {
    s8 **var_r0;

    if ((arg1 != NULL) && ((u32) (((VC0 *) (arg1))->v() - 0x29) <= 0xCU)) {
        var_r0 = (s8 **) (arg1);
    } else {
        var_r0 = (s8 **) (NULL);
    }
    if (var_r0 != NULL) {
        func_0202819c(arg0, (s32) arg1);
        return;
    }
    func_020281b8(arg0, (s32) arg1);
}
}
