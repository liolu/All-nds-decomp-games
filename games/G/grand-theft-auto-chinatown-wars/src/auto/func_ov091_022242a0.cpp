/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov091_022242c0(...);
void func_ov091_022242a0(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x70) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x70)))->v();
    }
    func_ov091_022242c0((s32) arg0);
}
}
