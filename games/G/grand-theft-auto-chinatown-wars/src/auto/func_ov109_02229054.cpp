/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov109_02227478(...);
s32 func_020a74d8(...);
void func_ov109_02229054(s8 *arg0) {
    func_ov109_02227478(arg0 + 0x188);
    if (func_020a74d8(arg0 + 0xE0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xE0)))->v();
    }
}
}
