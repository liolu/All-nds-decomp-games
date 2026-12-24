/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov051_02225cb4(...);
void func_02016c80(...);
s32 func_020a74d8(...);
void func_ov051_02225d40(s32 arg0) {
    func_ov051_02225cb4(arg0);
    func_02016c80(arg0 + 0x30);
    if (func_020a74d8(arg0 + 0x88) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x88)))->v();
    }
}
}
