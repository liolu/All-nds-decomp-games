/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov051_02222460(...);
void func_ov051_02222440(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x54) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
    }
    func_ov051_02222460((s32) arg0);
}
}
